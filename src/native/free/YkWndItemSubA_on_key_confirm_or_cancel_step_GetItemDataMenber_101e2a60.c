/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e2a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemSubA_on_key_confirm_or_cancel_step_GetItemDataMenber_101e2a60.h"
#include "YmSePlayBeep_10037c50.h"

void YkWndItemSubA_on_key_confirm_or_cancel_step_GetItemDataMenber(uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t2 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1015b9e0u)(t1);
        t3 = machine_edx;
        if (t2 != 0u)
        {
            eax = t2;
            edx = t3;
            if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (5300))) + (0)) == 8u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (5300));
                *out_ecx = ecx;
                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x101cc0d0u)(0x77u, 0u);
                t5 = in_ecx;
                t6 = machine_edx;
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
                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                t10 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x101e0e30u)(t8, t7, 1u);
                t11 = in_ecx;
                t12 = machine_edx;
                if ((uint8_t)t10 != 0u) goto L_101e2ab8;
                eax = t10;
                ecx = t11;
                edx = t12;
L_101e2ab3: ;
                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                (YmSePlayBeep(XI_CAST(unsigned char *, ecx), ecx, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
            }
        }
    }
L_101e2ab8: ;
    return;
}
