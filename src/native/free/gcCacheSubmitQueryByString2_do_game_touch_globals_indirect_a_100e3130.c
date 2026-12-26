/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e3130.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcCacheSubmitQueryByString2_do_game_touch_globals_indirect_a_100e3130.h"
#include "FsReadingPages_close_wrapper_100da5c0.h"
#include "game_touch_globals_indirect_a_100da5b0.h"

uint32_t gcCacheSubmitQueryByString2_do_game_touch_globals_indirect_a(unsigned char *self, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (game_touch_globals_indirect_a(&pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((int32_t)t1 <= 0)
    {
        eax = t1;
        esi = 0u;
    }
    else
    {
        ecx = t2;
        edx = t3;
        ebp = t1;
        esi = 0u;
        edi = 0u;
L_100e3147: ;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t4 = (FsReadingPages_close_wrapper(edi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if (t4 == 0u)
        {
            eax = t4;
            ecx = t5;
            edx = t6;
        }
        else
        {
            eax = t4;
            ecx = t5;
            edx = eax;
            eax = arg2 + (uint16_t)esi * 0x10u;
            esi = esi + 1u;
L_100e3163: ;
            t7 = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
            xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)t7));
            if ((uint8_t)t7 != 0u)
            {
                eax = eax + 1u;
                ecx = (ecx & 0xffffff00u) | t7;
                edx = edx + 1u;
                goto L_100e3163;
            }
            eax = eax + 1u;
            ecx = (ecx & 0xffffff00u) | t7;
            edx = edx + 1u;
        }
        if ((int32_t)(edi + 1u) < (int32_t)ebp)
        {
            edi = edi + 1u;
            goto L_100e3147;
        }
    }
    return (eax & 0xffff0000u) | (uint16_t)esi;
    return eax;
}
