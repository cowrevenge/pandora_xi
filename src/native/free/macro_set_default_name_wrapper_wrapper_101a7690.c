/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a7690 */
#define XI_TYPED
#include "macro_set_default_name_wrapper_wrapper_101a7690.h"
#include "macro_set_default_name_wrapper_101a75a0.h"

uintptr_t macro_set_default_name_wrapper_wrapper(struct o_101a7440_v7 *arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t cf;
    uintptr_t eax;
    uint32_t edx;
    uint32_t of;
    uint32_t t1;
    struct o_101a7690_v19 *t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    if (((uint8_t)arg2) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        edx = in_edx;
    }
    else
    {
        if (arg1 == 0)
        {
            eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
            edx = in_edx;
        }
        else
        {
            t1 = g_106627cc->f_24;
            t2 = g_106627cc;
            eax = (in_eax & 0xffffff00u) | t1;
            edx = (in_edx & 0xffffff00u) | 0x14u;
            cf = 0u;
            of = 0u;
            {
                {
                    int32_t p = ((int32_t)((int8_t)((uint32_t)eax))) * ((int32_t)((int8_t)((uint8_t)edx)));
                    eax = (((uint32_t)eax) & 0xFFFF0000u) | (p & 0xFFFFu);
                    cf = of = p != ((int32_t)((int8_t)p));
                }
            }
            t3 = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) + t2->f_20_1));
            *out_eax = t3;
            *out_edx = edx;
            t4 = (XI_AT(-16) macro_set_default_name_wrapper((uint32_t)(*out_edx), arg1, t3));
            t5 = (uint32_t)(*out_edx);
            eax = t4;
            edx = t5;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define macro_set_default_name_wrapper_wrapper(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) macro_set_default_name_wrapper_wrapper((struct o_101a7440_v7 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
