/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10230d00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_KaListBox_do_InitRect_10230d00.h"
#include "KaListBox_SetCursor_10221b90.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"
#include "quest_window_update_buttons_touch_globals_helper_10087160.h"

void KaListBox_KaListBox_do_InitRect(struct KaListBox *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8fu)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8fu));
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = quest_window_update_buttons_touch_globals_helper();
        t2 = (*out_edx);
        if ((uint8_t)t1 != 0u)
        {
            edx = t2;
            if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u)) == 0u)
            {
                eax = 0x1048058cu;
                esi = 0u;
L_10230d2d: ;
                if ((xi_ld32(XI_PTR(unsigned char *, eax)) & 0xfffu) != 0u)
                {
                    esi = esi + 1u;
                }
                if ((int32_t)(eax + 4u) < (int32_t)0x104805dcu)
                {
                    eax = eax + 4u;
                    goto L_10230d2d;
                }
                eax = eax + 4u;
                *out_eax = eax;
                *out_edx = edx;
                { pnx_callee_eax = (*out_eax); reg_ecx = (uint32_t)(uintptr_t)(self); t3 = (KaMenuMagicSel_fn_10221900(0u, esi, 0u, 8u, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
                t4 = (*out_edx);
                KaListBox_SetListCnt(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), esi, 0u, reg_edi, t4, reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &reg_ecx, out_edx);
                eax = 0u;
                edx = 0x1048058cu;
L_10230d5f: ;
                if ((xi_ld32(XI_PTR(unsigned char *, edx)) & 0xfffu) != 0u)
                {
                    esi = xi_ld32(XI_PTR(unsigned char *, edx)) & 0xfffu;
                    if ((int32_t)eax >= 0)
                    {
                        if ((int32_t)eax < (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u)))
                        {
                            if (eax * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) != 0u)
                            {
                                ecx = eax * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
                                xi_st32(XI_PTR(unsigned char *, ecx), (uint32_t)(esi + 0xe000u));
                                eax = eax + 1u;
                            }
                        }
                    }
                }
                if ((int32_t)(edx + 4u) < (int32_t)0x104805dcu)
                {
                    edx = edx + 4u;
                    goto L_10230d5f;
                }
                xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8fu), (uint8_t)(1u));
                KaListBox_SetCursor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg1, (*out_eax), (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
            }
        }
    }
    return;
}
