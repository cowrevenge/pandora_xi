/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e2a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemSubA_on_key_confirm_or_cancel_step_GetItemDataMenber_101e2a60.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "YmSePlayBeep_10037c50.h"
#include "menu_tskill2_fn_101e0e30_101e0e30.h"

void YkWndItemSubA_on_key_confirm_or_cancel_step_GetItemDataMenber(uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = (*out_eax);
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1 != 0u)
    {
        *out_eax = xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
        *out_edx = in_edx;
        t1 = xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), t1, eax, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_edi, in_esi, (pnx_esp - 0x8u), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t3 = (*out_edx);
        if (t2 != 0u)
        {
            eax = t2;
            edx = t3;
            if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (5300))) + (0)) == 8u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (5300));
                *out_ecx = ecx;
                pnx_esp = pnx_sp0_src - 0x4u;
                t4 = YkMyroom_fn_101cc0d0(XI_CAST(struct YkMyroom *, (*out_ecx)), 0x77u, 0u, eax, 0u, edx, (pnx_esp - 0xcu), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t5 = (*out_ecx);
                t6 = (*out_edx);
                if ((uint8_t)t4 == 0u)
                {
                    eax = t4;
                    ecx = t5;
                    edx = t6;
                    goto L_101e2ab3;
                }
                eax = t4;
                edx = t6;
                t7 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
                t8 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
                *out_eax = t8;
                *out_edx = t7;
                t9 = (XI_GLOBAL(uint32_t, 0x106634acu));
                pnx_esp = pnx_sp0_src - 0x4u;
                t10 = menu_tskill2_fn_101e0e30(XI_CAST(struct menu_tskill2 *, t9), t8, t7, 1u, 0u, 0u, 0u, 0u, edx, 0u, 0u, (pnx_esp - 0x10u), out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t11 = (*out_ecx);
                t12 = (*out_edx);
                if ((uint8_t)t10 != 0u) goto L_101e2ab8;
                eax = t10;
                ecx = t11;
                edx = t12;
L_101e2ab3: ;
                pnx_esp = pnx_sp0_src - 0x4u;
                (YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            }
        }
    }
L_101e2ab8: ;
    return;
}
