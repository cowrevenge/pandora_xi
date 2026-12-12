/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10139a40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkHandOver_OnKeyDown_10139a40.h"
#include "CTkHandOver_HandOverCancel_10139e10.h"
#include "CTkHandOver_SendTheseHandOver_10139cd0.h"
#include "CTkMenuCtrlData_SetCursolShape_1011aaf0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_Open_10140d90.h"
#include "YmSePlayBeep_10037c50.h"

void CTkHandOver_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_18;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint32_t)(int16_t)arg1 == 5u) goto L_10139a64;
    if ((uint32_t)(int16_t)arg1 != 6u)
    {
    ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        goto L_10139ac0;
    }
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = (uint32_t)(int16_t)arg1 - 6u;
        edx = in_edx;
        goto L_10139ab2;
    }
    ecx = xi_ld32(self + (8));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10118db0u)(0xau, 1u);
    t1 = in_ecx;
    t2 = machine_edx;
    ecx = t1;
    edx = t2;
L_10139ac0: ;
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = xi_ld32(self + (8));
    }
    else
    {
        eax = xi_ld32(self + (8));
        if (xi_ld16(XI_PTR(unsigned char *, eax) + (76)) != xi_ld16(self + (66)))
        {
            edi = (in_edi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (76));
            if ((uint16_t)edi != 0xbu)
            {
                loc_18 = 0xbu;
            }
            else
            {
                loc_18 = 7u;
            }
            *out_edx = edx;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
            t16 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101c8c30u)(loc_18);
            t17 = machine_edx;
            *out_edx = t17;
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
            t18 = (CTkMenuCtrlData_SetCursolShape(XI_CAST(unsigned char *, xi_ld32(self + (8))), t16, 0u, 1u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edx, 0u, edx, &pnx_callee_edx, &pnx_callee_esi), 0u);
            t19 = machine_edx;
            xi_st16(self + (66), (uint16_t)((uint16_t)edi));
            eax = t18;
            edx = t19;
        }
    }
    *out_ebx = in_ebx;
    *out_edx = edx;
    return;
L_10139a64: ;
    if ((uint32_t)(int16_t)arg2 == 9u) goto L_10139aa7;
    if ((uint32_t)(int16_t)arg2 == 0xau)
    {
        eax = (uint32_t)(int16_t)arg2 - 0xau;
        edx = in_edx;
        goto L_10139ab2;
    }
    if ((uint32_t)(int16_t)arg2 == 0xbu)
    {
        *out_edx = in_edx;
        t6 = (XI_GLOBAL(uint32_t, 0x1057824cu));
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        (CTkMoneyCtrl_Open(t6, 0u, 0u, 0x10139a20u, 0u, edx), 0u);
        t7 = in_ecx;
        t8 = machine_edx;
        ecx = t7;
        edx = t8;
    }
    else
    {
        t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (8));
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t3, 0u, in_edx, &pnx_callee_edx), 0u);
        t4 = in_ecx;
        t5 = machine_edx;
        xi_st8(self + (64), (uint8_t)((uint8_t)arg2));
        ecx = t4;
        edx = t5;
    }
    goto L_10139ac0;
L_10139aa7: ;
    *out_ebx = (in_ebx & 0xffff0000u) | (uint16_t)arg2;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t9 = (uint32_t)(uintptr_t)(CTkHandOver_SendTheseHandOver((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, in_edx, in_edx, &pnx_callee_eax, &pnx_callee_edx));
    t10 = in_ecx;
    t11 = machine_edx;
    if ((uint8_t)t9 == 0u)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        goto L_10139abb;
    }
    eax = t9;
    edx = t11;
L_10139ab2: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (CTkHandOver_HandOverCancel((uint32_t *)(uintptr_t)(uintptr_t)(self), eax, edx), 0u);
    t12 = in_ecx;
    t13 = machine_edx;
    ecx = t12;
    edx = t13;
    goto L_10139ac0;
L_10139abb: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (YmSePlayBeep(XI_CAST(unsigned char *, ecx), ecx, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    t14 = in_ecx;
    t15 = machine_edx;
    ecx = t14;
    edx = t15;
    goto L_10139ac0;
}
