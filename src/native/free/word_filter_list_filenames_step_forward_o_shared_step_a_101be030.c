/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101be030 */
#define XI_TYPED
#include "word_filter_list_filenames_step_forward_o_shared_step_a_101be030.h"

uint32_t word_filter_list_filenames_step_forward_o_shared_step_a(uintptr_t arg1, uintptr_t in_eax)
{
    if (((uint16_t)arg1) < 0x61u)
    {
        goto L_101be041;
    }
    if (((uint16_t)arg1) <= 0x7au)
    {
        goto L_101be04d;
    }
L_101be041:;
    if (((uint16_t)arg1) < 0xff41u)
    {
        goto L_101be052;
    }
    if (((uint16_t)arg1) > 0xff5au)
    {
        goto L_101be052;
    }
L_101be04d:;
    return ((((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)arg1)) & 0xffffff00u) | 1u;
L_101be052:;
    if (((uint16_t)arg1) < 0xe0u)
    {
        goto L_101be05e;
    }
    if (((uint16_t)arg1) <= 0xf6u)
    {
        goto L_101be076;
    }
L_101be05e:;
    if (((uint16_t)arg1) < 0xf8u)
    {
        goto L_101be06a;
    }
    if (((uint16_t)arg1) <= 0xffu)
    {
        goto L_101be076;
    }
L_101be06a:;
    if (((uint16_t)arg1) < 0x430u)
    {
        goto L_101be07b;
    }
    if (((uint16_t)arg1) > 0x44fu)
    {
        goto L_101be07b;
    }
L_101be076:;
    return ((((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)arg1)) & 0xffffff00u) | 1u;
L_101be07b:;
    if (((uint16_t)arg1) < 0x21u)
    {
        goto L_101be08c;
    }
    if (((uint16_t)arg1) > 0x7eu)
    {
        goto L_101be08c;
    }
    return ((((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)arg1)) & 0xffffff00u) | 1u;
L_101be08c:;
    if (((uint16_t)arg1) < 0xff66u)
    {
        goto L_101be09d;
    }
    if (((uint16_t)arg1) > 0xff9du)
    {
        goto L_101be09d;
    }
    return ((((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)arg1)) & 0xffffff00u) | 1u;
L_101be09d:;
    return (((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)arg1)) & 0xffffff00u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define word_filter_list_filenames_step_forward_o_shared_step_a(a0, a1) word_filter_list_filenames_step_forward_o_shared_step_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
