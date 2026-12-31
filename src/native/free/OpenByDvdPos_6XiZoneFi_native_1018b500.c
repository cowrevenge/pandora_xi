/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018b500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OpenByDvdPos_6XiZoneFi_native_1018b500.h"
#include "CYyCamMng2_Reset_1001e4f0.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "VCalibrate2_fn_10178df0_10178df0.h"
#include "XiZone_ResetState_1018b620.h"
#include "XiZone_SetCurrentArea_1018b8d0.h"
#include "XiZone_SetFile_1018b6a0.h"
#include "XiZone_SetPlaceCode_1018b8c0.h"
#include "XiZone_XiZone_forward_for_OpenByDvdPos_6XiZoneFi_1018b110.h"
#include "camera_manager_get_current_camera_10015250.h"

void OpenByDvdPos_6XiZoneFi_native(uint32_t pnx_entry, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;

    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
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
    uint32_t t20;
    uint32_t t21;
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
    case 0x1018b522u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018b522;
    case 0x1018b527u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018b527;
    case 0x1018b52fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018b52f;
    case 0x1018b547u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018b547;
    case 0x1018b54eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018b54e;
    case 0x1018b555u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018b555;
    case 0x1018b55bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018b55b;
    case 0x1018b55fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018b55f;
    case 0x1018b564u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018b564;
    case 0x1018b56du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018b56d;
    case 0x1018b571u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018b571;
    case 0x1018b587u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018b587;
    case 0x1018b593u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018b593;
    case 0x1018b59du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_1018b59d;
    case 0x1018b5a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_1018b5a1;
    case 0x1018b5b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_1018b5b0;
    case 0x1018b5b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_1018b5b7;
    case 0x1018b5c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_1018b5c4;
    case 0x1018b5d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_1018b5d0;
    default: break;
    }
E_1018b500:
    t1 = (XI_GLOBAL(uint32_t, 0x1065cb04u));
    xi_st32(XI_PTR(unsigned char *, t1) + (436), (uint32_t)(arg1));
    t2 = (XI_GLOBAL(uint32_t, 0x1065cb04u));
    xi_st8(XI_PTR(unsigned char *, t2) + (463), (uint8_t)(0u));
    *out_eax = t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

    t3 = KmItem_fn_100fc160();
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_1018b522:
    if (eax >> 8u & 1u) goto L_1018b555;
E_1018b527:
    if ((int32_t)arg1 < 700) goto L_1018b555;
E_1018b52f:
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (436)) - 0x1bcu) < 260)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (436)) - 0x1bcu;
        ecx = (XI_GLOBAL(uint32_t, 0x1065cb04u));
        goto L_1018b55b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (436)) - 0x1bcu;
    ecx = (XI_GLOBAL(uint32_t, 0x1065cb04u));
E_1018b547:
    if ((int32_t)eax > 262) goto L_1018b55b;
E_1018b54e:
    xi_st8(XI_PTR(unsigned char *, ecx) + (463), (uint8_t)(1u));
L_1018b555: ;
E_1018b555:
    ecx = (XI_GLOBAL(uint32_t, 0x1065cb04u));
L_1018b55b: ;
E_1018b55b:
    if (ecx != 0u)
    {
E_1018b55f:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

        (XiZone_ResetState(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t5 = (*out_edx);
        edx = t5;
    }
E_1018b564:
    if ((XI_GLOBAL(uint32_t, 0x1047b970u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1047b970u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1047b970u));
E_1018b56d:
        xi_st8(XI_PTR(unsigned char *, eax) + (16), (uint8_t)(1u));
    }
E_1018b571:
    t6 = (XI_GLOBAL(uint32_t, 0x10631f24u));
    XI_GLOBAL(uint32_t, 0x1047b968u) = (uint32_t)(1u);
;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

    t7 = VCalibrate2_fn_10178df0(XI_CAST(struct VCalibrate2 *, t6), arg1, 0u, 0u, 0u, edx, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_1018b587:
    t9 = (XI_GLOBAL(uint32_t, 0x1065cb04u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

    XiZone_SetFile(XI_CAST(unsigned char *, t9), eax, eax, edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    ecx = t10;
    edx = t11;
E_1018b593:
    if ((XI_GLOBAL(uint32_t, 0x1047b970u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1047b970u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1047b970u));
E_1018b59d:
        xi_st8(XI_PTR(unsigned char *, eax) + (16), (uint8_t)(0u));
    }
E_1018b5a1:
    XI_GLOBAL(uint32_t, 0x1047b968u) = (uint32_t)(0u);
;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;

    t12 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_1018b5b0:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;

    t14 = CYyCamMng2_Reset(XI_CAST(unsigned char *, eax), edx, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_1018b5b7:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;

    t16 = (XiZone_SetPlaceCode(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x1065cb04u))), 0u), 0u);
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
E_1018b5c4:
    *out_eax = eax;
    *out_edx = edx;
    t18 = (XI_GLOBAL(uint32_t, 0x1065cb04u));
    pnx_esp = pnx_sp0_src - 0x0u;

    t19 = (XiZone_SetCurrentArea(XI_CAST(uint32_t *, t18), t18, &pnx_callee_eax), 0u);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
E_1018b5d0:
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_esi = in_esi;
    *out_edx = edx;
    XiZone_XiZone_forward_for_OpenByDvdPos_6XiZoneFi(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
}
