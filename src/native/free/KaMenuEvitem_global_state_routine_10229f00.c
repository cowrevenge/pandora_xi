/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10229f00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuEvitem_global_state_routine_10229f00.h"
#include "KaListBox_KaListBox_switch_large_routine_102297c0.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"

uint32_t KaMenuEvitem_global_state_routine(uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (arg1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if ((XI_GLOBAL(uint32_t, 0x106671d4u)) == 0u)
        {
            eax = in_eax;
            edx = in_edx;
        }
        else
        {
            ecx = (XI_GLOBAL(uint32_t, 0x106671d4u));
            *out_eax = in_eax;
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t1 = (KaMenuMagicSel_fn_10221900(0u, 0x63u, 0u, 8u, 0u, 0u, esi, (pnx_sp0_src - 0x1cu), out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t2 = (*out_edx);
            *out_edx = t2;
            KaListBox_SetListCnt(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106671d4u))), 0x63u, 0u, 0u, edx, esi, (pnx_sp0_src - 0x14u), out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
            t3 = (*out_edx);
            t4 = (XI_GLOBAL(uint32_t, 0x106671d4u));
            xi_st32(XI_PTR(unsigned char *, t4) + (28), (uint32_t)(0x10229f80u));
            eax = t4;
            ecx = (XI_GLOBAL(uint32_t, 0x106671d4u));
            edx = t3;
            esi = 0u;
L_10229f44: ;
            if ((int32_t)esi >= 0)
            {
                if ((int32_t)esi < (int32_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (68)))
                {
                    if (esi * 8u + xi_ld32(XI_PTR(unsigned char *, ecx) + (32)) == 0u)
                    {
                        eax = esi * 8u + xi_ld32(XI_PTR(unsigned char *, ecx) + (32));
                        edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (32));
                    }
                    else
                    {
                        eax = esi * 8u + xi_ld32(XI_PTR(unsigned char *, ecx) + (32));
                        edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (32));
                        *out_eax = eax;
                        *out_edx = edx;
                        pnx_esp = pnx_sp0_src - 0x8u;
                        t5 = (KaListBox_KaListBox_switch_large_routine(esi, eax, arg1, out_eax), (*out_eax));
                        t6 = (*out_edx);
                        eax = t5;
                        ecx = (XI_GLOBAL(uint32_t, 0x106671d4u));
                        edx = t6;
                    }
                }
            }
            if ((int32_t)(esi + 1u) < 99)
            {
                esi = esi + 1u;
                goto L_10229f44;
            }
            xi_st8(XI_PTR(unsigned char *, ecx) + (138), (uint8_t)(1u));
        }
    }
    *out_edx = edx;
    return eax;
}
