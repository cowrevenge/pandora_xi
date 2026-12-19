/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026efd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "mdlChannelLinkToCamera_1026efd0.h"
#include "SqConnector_CreateFromFields_1028d890.h"
#include "SqDebug_SetByte14_10285800.h"
#include "chnBlendBuild_forward_helper_1028d9a0.h"
#include "scnCameraGetInfo_10273390.h"
#include "sqTimerNow_102750b0.h"
#include "sq_debug_printf_102858b0.h"

uint32_t mdlChannelLinkToCamera(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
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
    case 0x1026efdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1026efdb;
    case 0x1026eff1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1026eff1;
    case 0x1026f011u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1026f011;
    case 0x1026f023u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1026f023;
    case 0x1026f029u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1026f029;
    case 0x1026f02eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1026f02e;
    case 0x1026f040u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1026f040;
    case 0x1026f044u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1026f044;
    case 0x1026f055u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1026f055;
    case 0x1026f062u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1026f062;
    case 0x1026f070u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1026f070;
    case 0x1026f081u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1026f081;
    case 0x1026f08cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1026f08c;
    default: break;
    }
E_1026efd0:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-20)));
    t1 = (uint32_t)(uintptr_t)(sqTimerNow(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), in_edx, in_edx, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    eax = t1;
E_1026efdb:
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg2));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    (scnCameraGetInfo(arg2, (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), (uint32_t)(uintptr_t)(pnx_sp0 + (-4))), 0u);
    t2 = (*out_ecx);
    ecx = t2;
    ebx = eax;
E_1026eff1:
    if (xi_ld32(XI_PTR(unsigned char *, arg1 * 0xc0u + (XI_GLOBAL(uint32_t, 0x1099aedcu)) + 0x94u)) != 0xffffffffu)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 * 0xc0u + (XI_GLOBAL(uint32_t, 0x1099aedcu)) + 0x94u));
        edx = (XI_GLOBAL(uint32_t, 0x1099aedcu));
        esi = arg1 * 0xc0u + (XI_GLOBAL(uint32_t, 0x1099aedcu));
        goto L_1026f029;
    }
    edx = (XI_GLOBAL(uint32_t, 0x1099aedcu));
    esi = arg1 * 0xc0u + (XI_GLOBAL(uint32_t, 0x1099aedcu));
E_1026f011:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x1027e8f0u));
    t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (184));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t3));
    *out_eax = t3;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t4 = (chnBlendBuild_forward_helper(XI_CAST(unsigned char *, t3), 0x1027e8f0u, t3), 0u);
    eax = t4;
E_1026f023:
    edx = xi_ld32(pnx_sp0 + (-8));
L_1026f044: ;
E_1026f044:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
    t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (184));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edx));
    *out_eax = eax;
    *out_ecx = t7;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t8 = (SqConnector_CreateFromFields(edx, t7, eax, 0x1027e8f0u, xi_ld32(pnx_sp0 + (-24)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
E_1026f055:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t11 = (SqDebug_SetByte14(XI_CAST(uint32_t *, eax), 0u), 0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    ecx = t12;
    edx = t13;
    edi = eax;
    eax = t11;
E_1026f062:
    xi_st32(XI_PTR(unsigned char *, esi) + (188), (uint32_t)(edi));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t14 = sqTimerNow(0u, XI_CAST(unsigned char *, ecx), eax, ecx, edx, edx, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    eax = t14;
E_1026f070:
    t15 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(XI_PTR(unsigned char *, esi) + (136), (uint32_t)(eax - ebx));
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = t15;
    return 0u;
L_1026f029: ;
E_1026f029:
    if (eax != 0xfffffffeu) goto L_1026f081;
E_1026f02e:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x1027e8f0u));
    t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (184));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t5));
    *out_eax = t5;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t6 = (chnBlendBuild_forward_helper(XI_CAST(unsigned char *, t5), 0x1027e8f0u, t5), 0u);
    eax = t6;
E_1026f040:
    edx = xi_ld32(pnx_sp0 + (-4));
    goto L_1026f044;
L_1026f081: ;
E_1026f081:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103b1b2cu));
    *out_ebx = ebx;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t16 = sq_debug_printf(0x103b1b2cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    eax = t16;
E_1026f08c:
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return 0xffffffffu;
    return eax;
}
