/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015b9e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkItemData_DrawIcon_UsssfUi_1015b970.h"
#include "CTkMenuMng_fn_10126510_10126510.h"
#include "CTkMenuMng_fn_10126580_10126580.h"
#include "CTkObList_AddHead_101264c0.h"
#include "CTkObList_GetAt_10126460.h"
#include "TargetMenu_FindEmptySlot_1015baf0.h"
#include "TargetMenu_FindRange_10159eb0.h"
#include "TargetMenu_IsCachedPtrMatch_1015b190.h"
#include "TargetMenu_ResetState_1015afa0.h"
#include "XiFileManager_fn_101c46e0_101c46e0.h"

uint32_t CTkItemData_GetItemDataMenber(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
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
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x1015b9f2u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015b9f2;
    case 0x1015ba00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015ba00;
    case 0x1015ba12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015ba12;
    case 0x1015ba25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015ba25;
    case 0x1015ba2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015ba2b;
    case 0x1015ba47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015ba47;
    case 0x1015ba55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015ba55;
    case 0x1015ba6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015ba6e;
    case 0x1015ba75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015ba75;
    case 0x1015ba7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015ba7e;
    case 0x1015ba85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015ba85;
    case 0x1015ba95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015ba95;
    case 0x1015bac5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015bac5;
    case 0x1015bad5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015bad5;
    case 0x1015baddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015badd;
    default: break;
    }

    if (arg1 == 0u)
    {
        edx = in_edx;
        goto L_1015badd;
    }
    E_1015b9f2: ;
    *out_eax = in_eax;
    *out_edx = in_edx;
    t1 = CTkItemData_DrawIcon_UsssfUi(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg1, 1u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        ecx = t1;
        edx = t2;
        goto L_1015ba12;
    }
    eax = t1;
    ecx = t1;
    edx = t2;
    E_1015ba00: ;
    *out_eax = eax;
    *out_edx = edx;
    t3 = TargetMenu_IsCachedPtrMatch(XI_CAST(unsigned char *, ecx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t5;
    return -((uint8_t)t3 != 0u) & t4;
L_1015ba12: ;
    E_1015ba12: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t6 = TargetMenu_FindRange(arg1, (*out_edx), out_edx);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t6 == 0u)
    {
        edx = t8;
        goto L_1015badd;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
    edi = t6;
    E_1015ba25: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u)) < 100) goto L_1015ba7e;
    E_1015ba2b: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t9 = (CTkMenuMng_fn_10126510(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax); }
    t10 = (*out_edx);
    *out_edx = t10;
    { pnx_callee_eax = (*out_eax); t11 = (CTkObList_GetAt(t9, &pnx_callee_eax), pnx_callee_eax); }
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = TargetMenu_IsCachedPtrMatch(XI_CAST(unsigned char *, t11));
    t14 = (*out_edx);
    if ((uint8_t)t13 != 0u)
    {
        eax = t13;
        edx = t14;
        esi = t11;
        goto L_1015ba55;
    }
    edx = t14;
    esi = t11;
    E_1015ba47: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x14b0u)) != 0u) goto L_1015badd;
    eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x14b0u));
L_1015ba55: ;
    E_1015ba55: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t15 = (CTkMenuMng_fn_10126510(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax); }
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = CTkMenuMng_fn_10126580(XI_CAST(struct CTkMenuMng *, (uint32_t)(uintptr_t)(self)), (pnx_sp0_src - 0x18u), t15, out_edx);
    t18 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x150cu)) == 0u)
    {
        eax = t17;
        edx = t18;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi + 0x150cu));
        edx = t18;
    E_1015ba6e: ;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx));
        *out_edx = edx;
        t19 = xi_ld32(XI_PTR(unsigned char *, ecx));
        t20 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t19 + 0x18u)), 0x12u, 0u, ecx, 0u, 1u, 1u);
        t21 = (*out_edx);
        eax = t20;
        edx = t21;
    }
    E_1015ba75: ;
    *out_eax = eax;
    t22 = TargetMenu_ResetState(XI_CAST(unsigned char *, esi), 0u, (pnx_sp0_src - 0x14u), out_edx);
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
L_1015ba85: ;
    E_1015ba85: ;
    xi_st32(XI_PTR(unsigned char *, esi + 0x14b0u), (uint32_t)(arg1));
    if ((XI_GLOBAL(uint32_t, 0x10662dccu)) == 0u) goto L_1015bad5;
    ecx = (XI_GLOBAL(uint32_t, 0x10662dccu));
    E_1015ba95: ;
    t26 = (arg1 * 5u + xi_ld32(XI_PTR(unsigned char *, edi + 0xcu)) * 5u - xi_ld32(XI_PTR(unsigned char *, edi + 4u)) * 5u) << 0xau;
    *out_ebx = arg1;
    *out_eax = esi + 0xb0u;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, edi));
    t27 = xi_ld32(XI_PTR(unsigned char *, edi));
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1015bb80u)); xi_st32(pnx_sp0 + (-20), (uint32_t)(esi)); *out_ecx = ecx; XiFileManager_fn_101c46e0((*out_eax), (pnx_sp0_src - 0x2cu), t27, esi + 0xb0u, 0x1400u, t26, out_ecx, out_edx); t28 = 0u; }
    t29 = (*out_edx);
    if (t28 == 1u)
    {
        eax = t28;
        edx = t29;
        goto L_1015bad5;
    }
    eax = t28;
    edx = t29;
    E_1015bac5: ;
    TargetMenu_ResetState(XI_CAST(unsigned char *, esi), 0u, (pnx_sp0_src - 0x14u), out_edx);
    t30 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t30;
    return 0u;
L_1015ba7e: ;
    E_1015ba7e: ;
    *out_eax = eax;
    *out_edx = edx;
    t24 = TargetMenu_FindEmptySlot(out_edx);
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
    esi = t24;
    goto L_1015ba85;
L_1015bad5: ;
    E_1015bad5: ;
    *out_edx = edx;
    { pnx_callee_esi = (*out_esi); CTkObList_AddHead((uint32_t)(uintptr_t)(self), esi, (*out_eax), (pnx_sp0_src - 0x18u), out_ecx, out_edx, &pnx_callee_esi); }
    t31 = (*out_edx);
    edx = t31;
L_1015badd: ;
    E_1015badd: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0u;
}
