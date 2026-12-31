/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101671d0 */
#define XI_TYPED
#include "ZoneMapLoad_InitGlobalTables_101671d0.h"
#include "MenuPanels_RotateBytesByBitCount_1021e870.h"
#include "XiAtelMess_fn_10223930_10223930.h"
#include "XiAtelMess_fn_1022bda0_1022bda0.h"
#include "menu_abisortw_fn_10226180_10226180.h"

/* not converted yet: ResourceIter_Start */
#ifdef XI_JUDGE32
#include "ResourceIter_Start_10074310.h"
#ifdef XI_STACK
#define ResourceIter_Start(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10) ((uintptr_t)(uint32_t)(ResourceIter_Start)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define ResourceIter_Start(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10) ((uintptr_t)(uint32_t)(ResourceIter_Start)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t ResourceIter_Start(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define ResourceIter_Start(sp, ...) (ResourceIter_Start)(__VA_ARGS__)
#endif
/* not converted yet: MenuPanels_LoadFromFile */
#ifdef XI_JUDGE32
#include "MenuPanels_LoadFromFile_102239c0.h"
#ifdef XI_STACK
#define MenuPanels_LoadFromFile(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(MenuPanels_LoadFromFile)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
#define MenuPanels_LoadFromFile(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(MenuPanels_LoadFromFile)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#endif
#else
extern uintptr_t MenuPanels_LoadFromFile(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define MenuPanels_LoadFromFile(sp, ...) (MenuPanels_LoadFromFile)(__VA_ARGS__)
#endif
/* not converted yet: MenuPanels_LoadDMsgTable */
#ifdef XI_JUDGE32
#include "MenuPanels_LoadDMsgTable_10226210.h"
#ifdef XI_STACK
#define MenuPanels_LoadDMsgTable(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(MenuPanels_LoadDMsgTable)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define MenuPanels_LoadDMsgTable(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(MenuPanels_LoadDMsgTable)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t MenuPanels_LoadDMsgTable(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define MenuPanels_LoadDMsgTable(sp, ...) (MenuPanels_LoadDMsgTable)(__VA_ARGS__)
#endif
/* not converted yet: MenuPanels_LoadMessageTable */
#ifdef XI_JUDGE32
#include "MenuPanels_LoadMessageTable_1022be30.h"
#ifdef XI_STACK
#define MenuPanels_LoadMessageTable(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(MenuPanels_LoadMessageTable)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
#define MenuPanels_LoadMessageTable(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(MenuPanels_LoadMessageTable)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#endif
#else
extern uintptr_t MenuPanels_LoadMessageTable(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define MenuPanels_LoadMessageTable(sp, ...) (MenuPanels_LoadMessageTable)(__VA_ARGS__)
#endif
uintptr_t ZoneMapLoad_InitGlobalTables(uint32_t pnx_entry, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_n18057 *)(uintptr_t)(xi_my + (-28)))
#else
    uintptr_t l_2c;
    uintptr_t l_28;
    uint32_t l_24;
    uint32_t l_20;
    struct o_n18057 l_1c;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_101671d0_v133 *t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    struct o_101671d0_v133 *t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    struct o_101671d0_v133 *t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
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
            in_esi = machine_esi;
            goto E_101671f0;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_101671f8;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10167216;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_1016721e;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_1016723f;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10167247;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10167267;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_1016726f;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10167290;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10167298;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_20;
            *out_esi = l_20;
            goto E_101672a2;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_20;
            *out_esi = l_20;
            goto E_101672a4;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_20;
            *out_esi = l_20;
            goto E_101672c3;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_20;
            *out_esi = l_20;
            goto E_101672cc;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_20;
            *out_esi = l_20;
            goto E_101672ce;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_20;
            *out_esi = l_20;
            goto E_101672ed;
        default:
            break;
    }
E_101671d0:;
    l_20 = 0xffffffffu;
    l_24 = 0u;
    l_28 = 0x49u;
    l_2c = g_1047d128;
    *out_edx = in_edx;
    ResourceIter_Start(-48, (uintptr_t)(&l_1c), 0xffffffffu, g_1047d128, 0x49u, 0u, 0u, 0u, esi, out_eax, out_edx);
    t1 = (*out_edx);
    if ((*(&l_1c.f_14)) == 0)
    {
        eax = *(&l_1c.f_14);
        edx = t1;
    }
    else
    {
        eax = *(&l_1c.f_14);
        edx = t1;
    E_101671f0:;
        g_10667a74 = (uint32_t)((uint32_t)eax + 0x30u);
        eax = (uint32_t)eax + 0x30u;
    }
E_101671f8:;
    l_20 = 0xffffffffu;
    l_24 = 0u;
    l_28 = 0x53u;
    l_2c = g_1047d128;
    ResourceIter_Start(-48, (uintptr_t)(&l_1c), 0xffffffffu, g_1047d128, 0x53u, 0u, 0u, 0u, esi, out_eax, out_edx);
    if ((*(&l_1c.f_14)) == 0)
    {
        eax = *(&l_1c.f_14);
    }
    else
    {
        eax = *(&l_1c.f_14);
    E_10167216:;
        g_1066714c = (uint32_t)((uint32_t)eax + 0x30u);
        eax = (uint32_t)eax + 0x30u;
    }
E_1016721e:;
    l_20 = 0xffffffffu;
    l_24 = 0x5f6e6f6du;
    l_28 = 4u;
    l_2c = g_1047d128;
    *out_edx = g_1047d128;
    t2 = g_1047d128;
    ResourceIter_Start(-48, (uintptr_t)(&l_1c), 0xffffffffu, t2, 4u, 0x5f6e6f6du, 0u, 0u, esi, out_eax, out_edx);
    t3 = (*out_edx);
    if ((*(&l_1c.f_14)) == 0)
    {
        edx = t3;
    }
    else
    {
        eax = *(&l_1c.f_14);
        edx = t3;
    E_1016723f:;
        g_1057829c = (uint32_t)((uint32_t)eax + 0x30u);
    }
E_10167247:;
    l_20 = 0xffffffffu;
    l_24 = 0x32636e6du;
    l_28 = 4u;
    l_2c = g_1047d128;
    *out_edx = edx;
    ResourceIter_Start(-48, (uintptr_t)(&l_1c), 0xffffffffu, g_1047d128, 4u, 0x32636e6du, 0u, 0u, esi, out_eax, out_edx);
    t4 = (*out_edx);
    if ((*(&l_1c.f_14)) == 0)
    {
        eax = *(&l_1c.f_14);
        edx = t4;
    }
    else
    {
        eax = *(&l_1c.f_14);
        edx = t4;
    E_10167267:;
        g_105782a0 = (uint32_t)((uint32_t)eax + 0x30u);
        eax = (uint32_t)eax + 0x30u;
    }
E_1016726f:;
    l_20 = 0xffffffffu;
    l_24 = 0x6376656cu;
    l_28 = 4u;
    l_2c = g_1047d128;
    *out_edx = edx;
    ResourceIter_Start(-48, (uintptr_t)(&l_1c), 0xffffffffu, g_1047d128, 4u, 0x6376656cu, 0u, 0u, esi, out_eax, out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((*(&l_1c.f_14)) == 0)
    {
        ecx = t5;
        edx = t6;
    }
    else
    {
        eax = *(&l_1c.f_14);
        ecx = t5;
        edx = t6;
    E_10167290:;
        g_10667a78 = (uint32_t)((uint32_t)eax + 0x30u);
    }
E_10167298:;
    l_20 = in_esi;
    if (g_10667a74 != 0)
    {
    E_101672a2:;
        esi = 0u;
    L_101672a4:;
    E_101672a4:;
        l_24 = 0x64u;
        t7 = (uintptr_t)(&((struct o_1022b330_v11 *)g_10667a74)->a_0[(int32_t)((uint32_t)esi)]);
        l_28 = t7;
        *out_ecx = ecx;
        *out_edx = g_10667a74;
        t8 = g_10667a74;
        MenuPanels_RotateBytesByBitCount((struct o_1021e870_0 *)t7, 0x64u);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        if (((int32_t)(((uint32_t)esi) + 0x64u)) < 102400)
        {
            ecx = t9;
            esi = ((uint32_t)esi) + 0x64u;
            goto L_101672a4;
        }
        ecx = t9;
        edx = t10;
    }
E_101672c3:;
    if (g_1066714c == 0)
    {
        eax = g_1066714c;
    }
    else
    {
        eax = g_1066714c;
    E_101672cc:;
        esi = 0u;
    L_101672ce:;
    E_101672ce:;
        l_24 = 0x30u;
        t11 = (uintptr_t)(&((struct o_10222c10_v3 *)g_1066714c)->a_0[(int32_t)((uint32_t)esi)]);
        l_28 = t11;
        *out_eax = eax;
        *out_ecx = g_1066714c;
        *out_edx = t11;
        t12 = g_1066714c;
        t13 = MenuPanels_RotateBytesByBitCount((struct o_1021e870_0 *)t11, 0x30u);
        t14 = (*out_ecx);
        t15 = (*out_edx);
        if (((int32_t)(((uint32_t)esi) + 0x30u)) < 135168)
        {
            eax = t13;
            esi = ((uint32_t)esi) + 0x30u;
            goto L_101672ce;
        }
        eax = t13;
        ecx = t14;
        edx = t15;
    }
E_101672ed:;
    t16 = ((XI_AT(-36) XiAtelMess_fn_1022bda0(out_eax, out_ecx, out_edx)), ((struct o_101671d0_v133 *)(*out_eax)));
    t17 = (*out_edx);
    t18 = MenuPanels_LoadMessageTable(-36, (uintptr_t)t16, 0u, 0u, 0u, 0u, t17, (uint32_t)esi, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    t21 = ((XI_AT(-36) XiAtelMess_fn_10223930(out_eax, out_ecx, out_edx)), ((struct o_101671d0_v133 *)(*out_eax)));
    t22 = (*out_edx);
    t23 = MenuPanels_LoadFromFile(-36, (uintptr_t)t21, 0u, 0u, 0u, 0u, t22, (uint32_t)esi, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    t26 = ((XI_AT(-36) menu_abisortw_fn_10226180(out_eax, out_ecx, out_edx)), ((struct o_101671d0_v133 *)(*out_eax)));
    t27 = (*out_edx);
    t28 = MenuPanels_LoadDMsgTable(-36, (uintptr_t)t26, 0u, 0u, t27, (uint32_t)esi, out_eax, &pnx_callee_ebx, out_ecx, out_edx);
    *out_esi = in_esi;
    return t28;
}

#undef ResourceIter_Start
#undef MenuPanels_LoadFromFile
#undef MenuPanels_LoadDMsgTable
#undef MenuPanels_LoadMessageTable
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMapLoad_InitGlobalTables(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a4) ZoneMapLoad_InitGlobalTables(((a0) == 0x101671f0u ? 1u : (a0) == 0x101671f8u ? 2u : (a0) == 0x10167216u ? 3u : (a0) == 0x1016721eu ? 4u : (a0) == 0x1016723fu ? 5u : (a0) == 0x10167247u ? 6u : (a0) == 0x10167267u ? 7u : (a0) == 0x1016726fu ? 8u : (a0) == 0x10167290u ? 9u : (a0) == 0x10167298u ? 10u : (a0) == 0x101672a2u ? 11u : (a0) == 0x101672a4u ? 12u : (a0) == 0x101672c3u ? 13u : (a0) == 0x101672ccu ? 14u : (a0) == 0x101672ceu ? 15u : (a0) == 0x101672edu ? 16u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
