/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10159260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_fn_10159260_10159260.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkInputCtrl_fn_10159380_10159380.h"
#include "CTkMsgWinData_AddSystemString_10129e80.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "YkPartyListBase_IsParty_102031f0.h"
#include "fn_10312031_10312031.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

uint32_t CTkInputCtrl_fn_10159260(uint32_t pnx_entry, struct CTkInputCtrl *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x124u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x1015927au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkInputCtrl *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-268)); in_esi = xi_ld32(pnx_sp0 + (-264)); *out_edi = xi_ld32(pnx_sp0 + (-268)); *out_esi = xi_ld32(pnx_sp0 + (-264)); goto E_1015927a;
    case 0x10159284u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkInputCtrl *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-268)); in_esi = xi_ld32(pnx_sp0 + (-264)); *out_edi = xi_ld32(pnx_sp0 + (-268)); *out_esi = xi_ld32(pnx_sp0 + (-264)); goto E_10159284;
    case 0x1015928eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkInputCtrl *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-268)); in_esi = xi_ld32(pnx_sp0 + (-264)); *out_edi = xi_ld32(pnx_sp0 + (-268)); *out_esi = xi_ld32(pnx_sp0 + (-264)); goto E_1015928e;
    case 0x1015929fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-268)); in_esi = xi_ld32(pnx_sp0 + (-264)); *out_edi = xi_ld32(pnx_sp0 + (-268)); *out_esi = xi_ld32(pnx_sp0 + (-264)); goto E_1015929f;
    case 0x101592e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkInputCtrl *, machine_edi); goto E_101592e1;
    default: break;
    }
E_10159260:
    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(in_edi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10cu);
    t1 = menu_fulllog_fn_101cc4f0();
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_10159284;
    }
    eax = t1;
    edx = t2;
E_1015927a:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (120)) == xi_ld32(XI_PTR(unsigned char *, arg1) + (4)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        goto L_1015929f;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (120));
L_10159284: ;
E_10159284:
    if ((XI_GLOBAL(uint32_t, 0x106643a8u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106643a8u));
        goto L_1015929f;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x106643a8u));
E_1015928e:
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(1u));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(t3));
    *out_ecx = ecx;
    *out_edx = t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10cu);
    t4 = YkPartyListBase_IsParty(t3, 1u, 0u, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((uint8_t)t4 != 0u)
    {
        eax = t4;
        goto L_101592e1;
    }
    ecx = t5;
    edx = t6;
L_1015929f: ;
E_1015929f:
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-260))));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0xc3u));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(7u));
    xi_st8(pnx_sp0 + (-260), (uint8_t)(0x7bu));
    xi_st8(pnx_sp0 + (-259), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-258), (uint8_t)(0u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-260));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t17 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xc3u, 0u, pnx_esp, 7u, 0xc3u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-288), (uint32_t)(t17));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10cu);
    t19 = ChatLog_AddMessage(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 1u, 0u, t17, (uint32_t)(pnx_sp0_src + (uint32_t)(-260)), 0u, in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t19 & 0xffffff00u;
L_101592e1: ;
E_101592e1:
    self->field_0x84 = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)));
;
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    self->field_0x88 = (uint32_t)(t7);
;
    *out_eax = eax;
    *out_edx = t7;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10cu);
    t8 = CTkInputCtrl_fn_10159380(XI_PTRP(struct CTkInputCtrl *, self), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-272), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0x13au));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(9u));
    *out_ecx = t9;
    *out_edx = t10;
    pnx_esp = pnx_sp0_src - 0x110u;
    t11 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x13au, 0u, pnx_esp, 9u, 0x13au, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-276), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x10372140u));
    xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    *out_edx = t13;
    pnx_esp = pnx_sp0_src - 0x108u;
    t14 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0x10372140u, in_ebp, edx, in_esi, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-272), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10cu);
    t16 = CTkMsgWinData_AddSystemString(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax));
    *out_esi = xi_ld32(pnx_sp0 + (-264));
    *out_edi = xi_ld32(pnx_sp0 + (-268));
    return (t16 & 0xffffff00u) | 1u;
    return eax;
}
