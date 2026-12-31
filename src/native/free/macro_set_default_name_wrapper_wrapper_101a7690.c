/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a7690.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "macro_set_default_name_wrapper_wrapper_101a7690.h"
#include "macro_set_default_name_wrapper_101a75a0.h"

uint32_t macro_set_default_name_wrapper_wrapper(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
unsigned cf;
    uint32_t eax;
    uint32_t edx;
    unsigned of;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if ((uint8_t)arg2 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        edx = in_edx;
    }
    else
    {
        if (arg1 == 0u)
        {
            eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
            edx = in_edx;
        }
        else
        {
            t1 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627ccu))) + (36));
            t2 = (XI_GLOBAL(uint32_t, 0x106627ccu));
            eax = (in_eax & 0xffffff00u) | t1;
            edx = (in_edx & 0xffffff00u) | 0x14u;
            cf = 0u;
            of = 0u;
            { /* imul dl */ { int32_t p = (int32_t)(int8_t)eax * (int32_t)(int8_t)(uint8_t)edx; eax = (eax & 0xFFFF0000u) | ((uint32_t)p & 0xFFFFu); cf = of = p != (int32_t)(int8_t)p; } }
            t3 = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax + xi_ld8(XI_PTR(unsigned char *, t2) + (32)));
            *out_eax = t3;
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t4 = macro_set_default_name_wrapper(arg1, t3, arg1, t3);
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
        }
    }
    *out_edx = edx;
    return eax;
}
