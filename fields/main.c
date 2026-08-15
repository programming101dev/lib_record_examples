/*
 * Copyright 2026 D'Arcy Smith.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *    http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#include <p101_record/record.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>

enum
{
    EXAMPLE_LESSON_NUMBER = 42
};

int main(void)
{
    char        record[] = "lesson\t42";
    char       *cursor;
    const char *field;
    size_t      lesson_number;
    int         comparison;
    int         parsed;
    int         status;

    cursor        = record;
    lesson_number = 0U;
    status        = EXIT_FAILURE;

    field = p101_record_split(&cursor);
    if(field == NULL)
    {
        goto done;
    }
    comparison = strcmp(field, "lesson");
    if(comparison != 0)
    {
        goto done;
    }

    field = p101_record_split(&cursor);
    if(field == NULL)
    {
        goto done;
    }
    parsed = p101_record_parse_size(field, &lesson_number);
    if(parsed != 0 && lesson_number == EXAMPLE_LESSON_NUMBER && cursor == NULL)
    {
        status = EXIT_SUCCESS;
    }

done:
    return status;
}
