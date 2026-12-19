/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10216250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "faq_knowledge_base_load_10216250.h"
#include "Allocator_Generic_10311bfb.h"
#include "XiFileManager_XiFileManager_read_members_for_faq_knowledge_base_load_101c47d0.h"
#include "XiFileManager_getSaveDataFileSize_101c4b80.h"
#include "fn_10312031_10312031.h"
#include "pol_viewer_api_slot_a08_wrapper_10216460.h"
#include "pol_viewer_api_slot_a14_wrapper_10216470.h"
#include "sqKBSearchGetCategoryList_103109ef.h"
#include "sqKBSearchGetSubCategoryList_10310a10.h"
#include "sqKBSearchSetCategoryFromList_103109e4.h"
#include "sqKBSearchSetWork_103109c3.h"

uint32_t faq_knowledge_base_load(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[616];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 576;
uint32_t eax;
    uint32_t ecx;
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
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10216291u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-524)); in_esi = xi_ld32(pnx_sp0 + (-520)); in_ebx = xi_ld32(pnx_sp0 + (-516)); *out_ebx = xi_ld32(pnx_sp0 + (-516)); *out_edi = xi_ld32(pnx_sp0 + (-524)); *out_esi = xi_ld32(pnx_sp0 + (-520)); goto E_10216291;
    case 0x1021629du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-524)); in_esi = xi_ld32(pnx_sp0 + (-520)); in_ebx = xi_ld32(pnx_sp0 + (-516)); *out_ebx = xi_ld32(pnx_sp0 + (-516)); *out_edi = xi_ld32(pnx_sp0 + (-524)); *out_esi = xi_ld32(pnx_sp0 + (-520)); goto E_1021629d;
    case 0x102162f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102162f5;
    case 0x10216359u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10216359;
    case 0x102163a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102163a9;
    default: break;
    }
E_10216250:
    xi_st32(pnx_sp0 + (-516), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(0x10385cacu));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(0x103d3c84u));
    xi_st32(pnx_sp0 + (-536), (uint32_t)(0x10350ff8u));
    xi_st32(pnx_sp0 + (-540), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    *out_ebx = (in_ebx & 0xffffff00u) | 1u;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-548), xi_ld32(pnx_sp0 + (-520)));
    t1 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))), 0x10350ff8u, 0x103d3c84u, eax, in_ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-528), (uint32_t)(0x14u));
    xi_st32(pnx_sp0 + (-532), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    *out_edx = t2;
    t3 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    xi_st32(pnx_sp0 + (520), xi_ld32(pnx_sp0 + (-524)));
    t4 = (XiFileManager_getSaveDataFileSize(t3, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512)), 0x14u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((int32_t)t4 >= 0)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        esi = t4;
        goto L_1021629d;
    }
    eax = t4;
E_10216291:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax & 0xffffff00u;
L_1021629d: ;
E_1021629d:
    xi_st32(pnx_sp0 + (-528), (uint32_t)(esi));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (524), xi_ld32(pnx_sp0 + (-516)));
    t7 = Allocator_Generic(esi, (*out_eax), edx, (uint32_t *)(uintptr_t)(out_edx));
    t8 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    XI_GLOBAL(uint32_t, 0x10664540u) = (uint32_t)(t7);
;
    xi_st32(pnx_sp0 + (-528), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-536), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-540), (uint32_t)(0x14u));
    xi_st32(pnx_sp0 + (-544), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
    xi_st32(pnx_sp0 + (516), xi_ld32(pnx_sp0 + (-524)));
    (XiFileManager_XiFileManager_read_members_for_faq_knowledge_base_load(0u, XI_CAST(struct XiFileManager *, t8), (uint32_t)(uintptr_t)(pnx_sp0 + (-512)), 0x14u, t7, esi, 0u), 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-528), (uint32_t)(0x10385c9cu));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(0x103d3c84u));
    xi_st32(pnx_sp0 + (-536), (uint32_t)(0x10350ff8u));
    xi_st32(pnx_sp0 + (-540), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    *out_ebx = (in_ebx & 0xffffff00u) | 1u;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
    *out_edx = t10;
    xi_st32(pnx_sp0 + (524), xi_ld32(pnx_sp0 + (-520)));
    t11 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))), 0x10350ff8u, 0x103d3c84u, eax, in_ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-528), (uint32_t)(0x14u));
    xi_st32(pnx_sp0 + (-532), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    *out_edx = t12;
    t13 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    xi_st32(pnx_sp0 + (520), xi_ld32(pnx_sp0 + (-524)));
    t14 = (XiFileManager_getSaveDataFileSize(t13, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512)), 0x14u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if ((int32_t)t14 >= 0)
    {
        eax = t14;
        ecx = t15;
        edx = t16;
        esi = t14;
        goto L_10216301;
    }
    eax = t14;
E_102162f5:
    *out_ebx = xi_ld32(pnx_sp0 + (-516));
    *out_esi = xi_ld32(pnx_sp0 + (-520));
    *out_edi = xi_ld32(pnx_sp0 + (-524));
    return eax & 0xffffff00u;
L_10216301: ;
E_10216301:
    xi_st32(pnx_sp0 + (-528), (uint32_t)(esi));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (524), xi_ld32(pnx_sp0 + (-516)));
    t17 = Allocator_Generic(esi, (*out_eax), edx, (uint32_t *)(uintptr_t)(out_edx));
    t18 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    XI_GLOBAL(uint32_t, 0x10664544u) = (uint32_t)(t17);
;
    xi_st32(pnx_sp0 + (-528), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-536), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-540), (uint32_t)(0x14u));
    xi_st32(pnx_sp0 + (-544), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
    xi_st32(pnx_sp0 + (516), xi_ld32(pnx_sp0 + (-524)));
    (XiFileManager_XiFileManager_read_members_for_faq_knowledge_base_load(0u, XI_CAST(struct XiFileManager *, t18), (uint32_t)(uintptr_t)(pnx_sp0 + (-512)), 0x14u, t17, esi, 0u), 0u);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    xi_st32(pnx_sp0 + (-528), (uint32_t)(0x10385c90u));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(0x103d3c84u));
    xi_st32(pnx_sp0 + (-536), (uint32_t)(0x10350ff8u));
    xi_st32(pnx_sp0 + (-540), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    *out_ebx = (in_ebx & 0xffffff00u) | 1u;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
    *out_edx = t20;
    xi_st32(pnx_sp0 + (524), xi_ld32(pnx_sp0 + (-520)));
    t21 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))), 0x10350ff8u, 0x103d3c84u, eax, in_ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t22 = (*out_edx);
    xi_st32(pnx_sp0 + (-528), (uint32_t)(0x14u));
    xi_st32(pnx_sp0 + (-532), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    *out_edx = t22;
    t23 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    xi_st32(pnx_sp0 + (520), xi_ld32(pnx_sp0 + (-524)));
    t24 = (XiFileManager_getSaveDataFileSize(t23, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512)), 0x14u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    if ((int32_t)t24 >= 0)
    {
        eax = t24;
        ecx = t25;
        edx = t26;
        esi = t24;
        goto L_10216365;
    }
    eax = t24;
E_10216359:
    *out_ebx = xi_ld32(pnx_sp0 + (-516));
    *out_esi = xi_ld32(pnx_sp0 + (-520));
    *out_edi = xi_ld32(pnx_sp0 + (-524));
    return eax & 0xffffff00u;
L_10216365: ;
E_10216365:
    xi_st32(pnx_sp0 + (-528), (uint32_t)(esi));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (524), xi_ld32(pnx_sp0 + (-516)));
    t27 = Allocator_Generic(esi, (*out_eax), edx, (uint32_t *)(uintptr_t)(out_edx));
    t28 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    XI_GLOBAL(uint32_t, 0x10664548u) = (uint32_t)(t27);
;
    xi_st32(pnx_sp0 + (-528), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-536), (uint32_t)(t27));
    xi_st32(pnx_sp0 + (-540), (uint32_t)(0x14u));
    xi_st32(pnx_sp0 + (-544), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    xi_st32(pnx_sp0 + (516), xi_ld32(pnx_sp0 + (-524)));
    (XiFileManager_XiFileManager_read_members_for_faq_knowledge_base_load(0u, XI_CAST(struct XiFileManager *, t28), (uint32_t)(uintptr_t)(pnx_sp0 + (-512)), 0x14u, t27, esi, 0u), 0u);
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-528), (uint32_t)((XI_GLOBAL(uint32_t, 0x10664544u))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-532), (uint32_t)((XI_GLOBAL(uint32_t, 0x10664548u))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-536), (uint32_t)((XI_GLOBAL(uint32_t, 0x10664540u))));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10664544u));
    *out_ecx = (XI_GLOBAL(uint32_t, 0x10664548u));
    *out_edx = (XI_GLOBAL(uint32_t, 0x10664540u));
    t29 = (XI_GLOBAL(uint32_t, 0x10664544u));
    t30 = (XI_GLOBAL(uint32_t, 0x10664548u));
    t31 = (XI_GLOBAL(uint32_t, 0x10664540u));
    t32 = pnx_gcall(0x10310aecu, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t31), (uint32_t)(uintptr_t)(t30), (uint32_t)(uintptr_t)(t29));
    t33 = (*out_ecx);
    t34 = (*out_edx);
    if (t32 != 0u)
    {
        eax = t32;
        ecx = t33;
        edx = t34;
        goto L_102163b5;
    }
    eax = t32;
E_102163a9:
    *out_ebx = xi_ld32(pnx_sp0 + (-516));
    *out_esi = xi_ld32(pnx_sp0 + (-520));
    *out_edi = xi_ld32(pnx_sp0 + (-524));
    return eax & 0xffffff00u;
L_102163b5: ;
E_102163b5:
    xi_st32(pnx_sp0 + (-528), (uint32_t)(eax));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (524), xi_ld32(pnx_sp0 + (-516)));
    t35 = Allocator_Generic(eax, (*out_eax), edx, (uint32_t *)(uintptr_t)(out_edx));
    t36 = (*out_ecx);
    t37 = (*out_edx);
    xi_st32(pnx_sp0 + (-532), (uint32_t)(t35));
    XI_GLOBAL(uint32_t, 0x1066454cu) = (uint32_t)(t35);
;
    *out_ecx = t36;
    *out_edx = t37;
    xi_st32(pnx_sp0 + (516), xi_ld32(pnx_sp0 + (-528)));
    t38 = (sqKBSearchSetWork(XI_CAST(unsigned char *, t35), edx), 0u);
    t39 = (*out_ecx);
    t40 = (*out_edx);
    *out_ecx = t39;
    *out_edx = t40;
    xi_st32(pnx_sp0 + (528), xi_ld32(pnx_sp0 + (-532)));
    t41 = pnx_gcall(0x103109efu, 0x0u, 0u, 0u, 0u, 0u);
    t42 = (*out_ecx);
    t43 = (*out_edx);
    xi_st32(pnx_sp0 + (-536), (uint32_t)(0u));
    *out_ecx = t42;
    *out_edx = t43;
    t44 = (sqKBSearchSetCategoryFromList(XI_CAST(unsigned char *, 0u), edx), 0u);
    t45 = (*out_ecx);
    t46 = (*out_edx);
    *out_edx = t46;
    xi_st32(pnx_sp0 + (532), xi_ld32(pnx_sp0 + (-524)));
    t47 = pnx_gcall(0x10310a10u, 0x0u, 0u, 0u, 0u, 0u);
    t48 = (*out_edx);
    *out_edx = t48;
    t49 = (pol_viewer_api_slot_a08_wrapper(ecx, eax, ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t50 = (*out_edx);
    t51 = (pol_viewer_api_slot_a14_wrapper(ecx, eax, ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-516));
    *out_esi = xi_ld32(pnx_sp0 + (-520));
    *out_edi = xi_ld32(pnx_sp0 + (-524));
    return (t51 & 0xffffff00u) | 1u;
    return eax;
}
