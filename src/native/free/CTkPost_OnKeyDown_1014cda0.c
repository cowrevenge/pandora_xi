/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014cda0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPost_OnKeyDown_1014cda0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "SendReq_Post_Delivery_Control_100f7fa0.h"
#include "YmSePlayBeep_10037c50.h"

void CTkPost_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1014cdb4u: eax = (*out_eax); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014cdb4;
    case 0x1014cdbbu: eax = (*out_eax); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014cdbb;
    case 0x1014cdc9u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014cdc9;
    case 0x1014cdd1u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014cdd1;
    case 0x1014cddau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014cdda;
    case 0x1014cdf6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014cdf6;
    case 0x1014cdfbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014cdfb;
    case 0x1014ce00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014ce00;
    case 0x1014ce09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014ce09;
    case 0x1014ce10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014ce10;
    case 0x1014ce1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014ce1f;
    case 0x1014ce2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014ce2b;
    case 0x1014ce36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014ce36;
    case 0x1014ce6du: eax = (*out_eax); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014ce6d;
    case 0x1014ce72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014ce72;
    default: break;
    }
E_1014cda0:
    if ((uint32_t)(int16_t)arg1 == 5u)
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76));
        goto L_1014cdc9;
    }
    eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76));
E_1014cdb4:
    if ((uint32_t)(int16_t)arg1 != 6u)
    {
        edx = in_edx;
        goto L_1014ce72;
    }
E_1014cdbb:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = SendReq_Post_Delivery_Control(0xfu, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t2 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t2;
    return;
L_1014cdc9: ;
E_1014cdc9:
    if ((int32_t)eax <= 0) goto L_1014ce6d;
E_1014cdd1:
    if ((int32_t)eax > 8) goto L_1014ce6d;
E_1014cdda:
    if (xi_ld32(XI_PTR(unsigned char *, eax * 0x48u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2c9dcu)) == 7u)
    {
        ecx = eax * 0x48u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2c9dcu;
        edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_1014ce00;
    }
    ecx = eax * 0x48u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2c9dcu;
    eax = xi_ld32(XI_PTR(unsigned char *, eax * 0x48u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2c9dcu)) - 7u;
    edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_1014cdf6:
    if (eax == 4u) goto L_1014ce00;
    eax = eax - 4u;
E_1014cdfb:
    if (eax != 2u)
    {
        eax = eax - 2u;
        goto L_1014ce72;
    }
L_1014ce00: ;
E_1014ce00:
    if ((XI_GLOBAL(uint32_t, 0x10578458u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10578458u));
        goto L_1014ce72;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10578458u));
E_1014ce09:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        goto L_1014ce72;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
E_1014ce10:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t3 = pnx_gcall_at(pnx_esp, 0x1014ca10u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t4 = (*out_edx);
    if ((uint8_t)t3 == 0u)
    {
        eax = t3;
        edx = t4;
E_1014ce2b:
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578458u))) + (8));
        loc_c = 0xbu;
    }
    else
    {
        edx = t4;
E_1014ce1f:
        eax = (XI_GLOBAL(uint32_t, 0x10578458u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578458u))) + (8));
        loc_c = 5u;
    }
E_1014ce36:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t5 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, ecx), loc_c, 3u, in_edi, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    *out_edx = (XI_GLOBAL(uint32_t, 0x10578458u));
    t6 = (XI_GLOBAL(uint32_t, 0x10578458u));
    (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t6) + (8))), 1u, 0u, in_df, t5, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, (pnx_esp - 0xcu), 1u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t7 = (*out_edx);
    t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578458u))) + (8));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10578458u));
    t9 = (XI_GLOBAL(uint32_t, 0x10578458u));
    t10 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t8, 0u, t7, (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    xi_st32(self + (20), (uint32_t)(7u));
    *out_esi = in_esi;
    *out_edx = t11;
    return;
L_1014ce6d: ;
E_1014ce6d:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t12 = YmSePlayBeep(XI_CAST(unsigned char *, (uint32_t)(int16_t)arg1 - 5u), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
L_1014ce72: ;
E_1014ce72:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}
