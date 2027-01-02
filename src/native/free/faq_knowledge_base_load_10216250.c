/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10216250 */
#define XI_TYPED
#include "faq_knowledge_base_load_10216250.h"
#include "Allocator_Generic_10311bfb.h"
#include "XiFileManager_XiFileManager_read_members_for_faq_knowledge_base_load_101c47d0.h"
#include "XiFileManager_getSaveDataFileSize_101c4b80.h"
#include "pol_viewer_api_slot_a08_wrapper_10216460.h"
#include "pol_viewer_api_slot_a14_wrapper_10216470.h"
#include "sqKBSearchGetCategoryList_103109ef.h"
#include "sqKBSearchGetSubCategoryList_10310a10.h"
#include "sqKBSearchInit2_10310aec.h"
#include "sqKBSearchSetCategoryFromList_103109e4.h"
#include "sqKBSearchSetWork_103109c3.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uint32_t faq_knowledge_base_load(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_220 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-544)))
#define l_21c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-540)))
#define l_218 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-536)))
#define l_214 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-532)))
#define l_210 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-528)))
#define l_20c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-524)))
#define l_208 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-520)))
#define l_204 (*(uint32_t *)(uintptr_t)(xi_my + (-516)))
#define l_200 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-512)))
#else
    struct o_10005a40_v6732 l_220;
    struct o_10005a40_v6732 l_21c;
    struct o_10005a40_v6732 l_218;
    struct o_10005a40_v6732 l_214;
    struct o_10005a40_v6732 l_210;
    struct o_100013c0_t3 l_20c;
    struct o_100013c0_t3 l_208;
    uint32_t l_204;
    struct x_YmMcb l_200;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    void *t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    void *t36;
    uintptr_t t37;
    uint32_t t38;
    void *t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    void *t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t48;
    uint32_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_20c.f_0;
            in_esi = l_208.f_0;
            in_ebx = l_204;
            *out_ebx = l_204;
            *out_edi = l_20c.f_0;
            *out_esi = l_208.f_0;
            goto E_10216291;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_20c.f_0;
            in_esi = l_208.f_0;
            in_ebx = l_204;
            *out_ebx = l_204;
            *out_edi = l_20c.f_0;
            *out_esi = l_208.f_0;
            goto E_1021629d;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102162f5;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10216359;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102163a9;
        default:
            break;
    }
    l_204 = in_ebx;
    l_208.f_0 = in_esi;
    l_20c.f_0 = in_edi;
    l_210.f_0 = (uintptr_t)(&g_10385cac);
    l_214.f_0 = (uintptr_t)(&g_103d3c84);
    l_218.f_0 = (uintptr_t)(&g_10350ff8);
    l_21c.f_0 = (uintptr_t)(&l_200);
    *out_ebx = (in_ebx & 0xffffff00u) | 1u;
    *out_eax = (uintptr_t)(&l_200);
    *out_edx = in_edx;
    {
        l_214.f_0 = (uintptr_t)(&g_103d3c84);
        l_210.f_0 = (uintptr_t)(&g_10385cac);
        l_20c.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        t1 = ((uint32_t)fn_10312031(-544, 0x0u, (*out_ecx), (uintptr_t)(&l_200), (uintptr_t)(&g_10350ff8), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_200), (uintptr_t)(&g_10350ff8)));
    }
    t2 = (uint32_t)(*out_edx);
    l_210.f_0 = 0x14u;
    l_214.f_0 = (uintptr_t)(&l_200);
    *out_edx = t2;
    t3 = g_10662dcc;
    t4 = ((XI_AT(-536) XiFileManager_getSaveDataFileSize((struct o_1015bc40_v133 *)t3, (uintptr_t)(&l_200), 0x14u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((int32_t)t4) >= 0)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        esi = t4;
        goto L_1021629d;
    }
    eax = t4;
E_10216291:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_1021629d:;
E_1021629d:;
    l_210.f_0 = esi;
    *out_eax = eax;
    {
        l_20c.f_0 = in_edi;
        l_208.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t7 = (XI_AT(-532) Allocator_Generic(XI_ROOM(esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t8 = g_10662dcc;
    g_10664540 = t7;
    l_210.f_0 = 0u;
    l_214.f_0 = esi;
    l_218.f_0 = t7;
    l_21c.f_0 = 0x14u;
    l_220.f_0 = (uintptr_t)(&l_200);
    *out_edx = (uintptr_t)(&l_200);
    (XI_AT(-548) XiFileManager_XiFileManager_read_members_for_faq_knowledge_base_load(0u, (struct o_1015bc40_v133 *)t8, esi, 0u, (uintptr_t)(&l_200), 0x14u, t7));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    l_210.f_0 = (uintptr_t)(&g_10385c9c);
    l_214.f_0 = (uintptr_t)(&g_103d3c84);
    l_218.f_0 = (uintptr_t)(&g_10350ff8);
    l_21c.f_0 = (uintptr_t)(&l_200);
    *out_ebx = (in_ebx & 0xffffff00u) | 1u;
    *out_eax = (uintptr_t)(&l_200);
    *out_edx = t10;
    {
        l_214.f_0 = (uintptr_t)(&g_103d3c84);
        l_210.f_0 = (uintptr_t)(&g_10385c9c);
        l_20c.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        t11 = ((uint32_t)fn_10312031(-544, 0x0u, (*out_ecx), (uintptr_t)(&l_200), (uintptr_t)(&g_10350ff8), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_200), (uintptr_t)(&g_10350ff8)));
    }
    t12 = (uint32_t)(*out_edx);
    l_210.f_0 = 0x14u;
    l_214.f_0 = (uintptr_t)(&l_200);
    *out_edx = t12;
    t13 = g_10662dcc;
    t14 = ((XI_AT(-536) XiFileManager_getSaveDataFileSize((struct o_1015bc40_v133 *)t13, (uintptr_t)(&l_200), 0x14u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (((int32_t)t14) >= 0)
    {
        eax = t14;
        ecx = t15;
        edx = t16;
        esi = t14;
        goto L_10216301;
    }
    eax = t14;
E_102162f5:;
    *out_ebx = l_204;
    *out_esi = l_208.f_0;
    *out_edi = l_20c.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_10216301:;
    l_210.f_0 = esi;
    *out_eax = eax;
    {
        l_20c.f_0 = l_20c.f_0;
        l_208.f_0 = l_208.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t17 = (XI_AT(-532) Allocator_Generic(XI_ROOM(esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t18 = g_10662dcc;
    g_10664544 = t17;
    l_210.f_0 = 0u;
    l_214.f_0 = esi;
    l_218.f_0 = t17;
    l_21c.f_0 = 0x14u;
    l_220.f_0 = (uintptr_t)(&l_200);
    *out_edx = (uintptr_t)(&l_200);
    (XI_AT(-548) XiFileManager_XiFileManager_read_members_for_faq_knowledge_base_load(0u, (struct o_1015bc40_v133 *)t18, esi, 0u, (uintptr_t)(&l_200), 0x14u, t17));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    l_210.f_0 = (uintptr_t)(&g_10385c90);
    l_214.f_0 = (uintptr_t)(&g_103d3c84);
    l_218.f_0 = (uintptr_t)(&g_10350ff8);
    l_21c.f_0 = (uintptr_t)(&l_200);
    *out_ebx = (in_ebx & 0xffffff00u) | 1u;
    *out_eax = (uintptr_t)(&l_200);
    *out_edx = t20;
    {
        l_214.f_0 = (uintptr_t)(&g_103d3c84);
        l_210.f_0 = (uintptr_t)(&g_10385c90);
        l_20c.f_0 = l_20c.f_0;
        pnx_callee_eax = (*out_eax);
        t21 = ((uint32_t)fn_10312031(-544, 0x0u, (*out_ecx), (uintptr_t)(&l_200), (uintptr_t)(&g_10350ff8), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_200), (uintptr_t)(&g_10350ff8)));
    }
    t22 = (uint32_t)(*out_edx);
    l_210.f_0 = 0x14u;
    l_214.f_0 = (uintptr_t)(&l_200);
    *out_edx = t22;
    t23 = g_10662dcc;
    t24 = ((XI_AT(-536) XiFileManager_getSaveDataFileSize((struct o_1015bc40_v133 *)t23, (uintptr_t)(&l_200), 0x14u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    if (((int32_t)t24) >= 0)
    {
        eax = t24;
        ecx = t25;
        edx = t26;
        esi = t24;
        goto L_10216365;
    }
    eax = t24;
E_10216359:;
    *out_ebx = l_204;
    *out_esi = l_208.f_0;
    *out_edi = l_20c.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_10216365:;
    l_210.f_0 = esi;
    *out_eax = eax;
    {
        l_20c.f_0 = l_20c.f_0;
        l_208.f_0 = l_208.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t27 = ((void *)(XI_AT(-532) Allocator_Generic(XI_ROOM(esi), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t28 = g_10662dcc;
    g_10664548 = t27;
    l_210.f_0 = 0u;
    l_214.f_0 = esi;
    l_218.f_0 = (uintptr_t)t27;
    l_21c.f_0 = 0x14u;
    l_220.f_0 = (uintptr_t)(&l_200);
    (XI_AT(-548) XiFileManager_XiFileManager_read_members_for_faq_knowledge_base_load(0u, (struct o_1015bc40_v133 *)t28, esi, 0u, (uintptr_t)(&l_200), 0x14u, (uintptr_t)t27));
    l_210.f_0 = g_10664544;
    l_214.f_0 = (uintptr_t)g_10664548;
    l_218.f_0 = g_10664540;
    *out_eax = g_10664544;
    *out_ecx = (uintptr_t)g_10664548;
    *out_edx = g_10664540;
    t29 = (uint32_t)g_10664544;
    t30 = (uintptr_t)g_10664548;
    t31 = g_10664540;
    t32 = sqKBSearchInit2(((void *)(*out_ecx)), (*out_edx));
    t33 = (uintptr_t)((void *)(*out_ecx));
    t34 = (*out_edx);
    if (t32 != 0)
    {
        eax = t32;
        ecx = t33;
        edx = t34;
        goto L_102163b5;
    }
    eax = t32;
E_102163a9:;
    *out_ebx = l_204;
    *out_esi = l_208.f_0;
    *out_edi = l_20c.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_102163b5:;
    l_210.f_0 = eax;
    *out_eax = eax;
    {
        l_20c.f_0 = l_20c.f_0;
        l_208.f_0 = l_208.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t35 = (XI_AT(-532) Allocator_Generic(XI_ROOM(eax), &pnx_callee_eax, out_ecx, out_edx));
    }
    t36 = ((void *)(*out_ecx));
    t37 = (*out_edx);
    l_214.f_0 = t35;
    g_1066454c = (uint32_t)t35;
    *out_ecx = (uintptr_t)t36;
    *out_edx = t37;
    sqKBSearchSetWork(((void *)(*out_ecx)), (*out_edx));
    t38 = 0u;
    t39 = ((void *)(*out_ecx));
    t40 = (*out_edx);
    *out_ecx = (uintptr_t)t39;
    *out_edx = t40;
    sqKBSearchGetCategoryList(((void *)(*out_ecx)), (*out_edx));
    t41 = 0u;
    t42 = ((void *)(*out_ecx));
    t43 = (*out_edx);
    l_218.f_0 = 0u;
    *out_ecx = (uintptr_t)t42;
    *out_edx = t43;
    sqKBSearchSetCategoryFromList(((void *)(*out_ecx)), (*out_edx));
    t44 = 0u;
    t45 = (uintptr_t)((void *)(*out_ecx));
    t46 = (*out_edx);
    *out_edx = t46;
    sqKBSearchGetSubCategoryList(((void *)(*out_ecx)), (*out_edx));
    t47 = 0u;
    t48 = (*out_edx);
    *out_edx = t48;
    pol_viewer_api_slot_a08_wrapper(((void *)(*out_ecx)), (*out_eax), (uintptr_t)((void *)(*out_ecx)), out_edx);
    t49 = 0u;
    t50 = (*out_edx);
    t51 = pol_viewer_api_slot_a14_wrapper(((void *)(*out_ecx)), (*out_eax), (uintptr_t)((void *)(*out_ecx)), out_edx);
    *out_ebx = l_204;
    *out_esi = l_208.f_0;
    *out_edi = l_20c.f_0;
    return ((uint32_t)t51 & 0xffffff00u) | 1u;
}

#undef fn_10312031
#undef l_200
#undef l_204
#undef l_208
#undef l_20c
#undef l_210
#undef l_214
#undef l_218
#undef l_21c
#undef l_220

/* the judge's shim includes this file and calls it with 32-bit words */
#define faq_knowledge_base_load(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a7) faq_knowledge_base_load(((a0) == 0x10216291u ? 1u : (a0) == 0x1021629du ? 2u : (a0) == 0x102162f5u ? 3u : (a0) == 0x10216359u ? 4u : (a0) == 0x102163a9u ? 5u : 0u), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
