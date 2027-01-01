/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007bc10 */
#define XI_TYPED
#include "cmdf_COM_RECAST_1007bc10.h"
#include "KaMenuMagicGetRecastTime_1022b2f0.h"
#include "format_hours_minutes_seconds_101c93c0.h"

/* not converted yet: CTkMsgWinData_AddSystemString */
#ifdef XI_JUDGE32
#include "CTkMsgWinData_AddSystemString_10129e80.h"
#ifdef XI_STACK
#define CTkMsgWinData_AddSystemString(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15) ((uintptr_t)(uint32_t)(CTkMsgWinData_AddSystemString)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a15)))
#else
#define CTkMsgWinData_AddSystemString(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15) ((uintptr_t)(uint32_t)(CTkMsgWinData_AddSystemString)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t CTkMsgWinData_AddSystemString(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define CTkMsgWinData_AddSystemString(sp, ...) (CTkMsgWinData_AddSystemString)(__VA_ARGS__)
#endif
/* not converted yet: MenuPanels_GetSlotInfo */
#ifdef XI_JUDGE32
#include "MenuPanels_GetSlotInfo_10222c90.h"
#define MenuPanels_GetSlotInfo(a0, a1, a2, a3, a4) (MenuPanels_GetSlotInfo)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void MenuPanels_GetSlotInfo(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: MenuPanels_FindRecordIdByText */
#ifdef XI_JUDGE32
#include "MenuPanels_FindRecordIdByText_10222e20.h"
#ifdef XI_STACK
#define MenuPanels_FindRecordIdByText(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23) ((uintptr_t)(uint32_t)(MenuPanels_FindRecordIdByText)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#else
#define MenuPanels_FindRecordIdByText(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23) ((uintptr_t)(uint32_t)(MenuPanels_FindRecordIdByText)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#endif
#else
extern uintptr_t MenuPanels_FindRecordIdByText(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define MenuPanels_FindRecordIdByText(sp, ...) (MenuPanels_FindRecordIdByText)(__VA_ARGS__)
#endif
/* not converted yet: MenuPanels_FindTableIdByText */
#ifdef XI_JUDGE32
#include "MenuPanels_FindTableIdByText_1022b430.h"
#ifdef XI_STACK
#define MenuPanels_FindTableIdByText(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(MenuPanels_FindTableIdByText)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#else
#define MenuPanels_FindTableIdByText(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(MenuPanels_FindTableIdByText)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#endif
#else
extern uintptr_t MenuPanels_FindTableIdByText(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define MenuPanels_FindTableIdByText(sp, ...) (MenuPanels_FindTableIdByText)(__VA_ARGS__)
#endif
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
uint32_t cmdf_COM_RECAST(uint32_t arg3, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_21c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-540)))
#define l_218 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-536)))
#define l_214 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-532)))
#define l_210 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-528)))
#define l_20c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-524)))
#define l_208 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-520)))
#define l_204 (*(uintptr_t *)(uintptr_t)(xi_my + (-516)))
#define l_200 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-512)))
#define l_1fc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-508)))
#define l_1f8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-504)))
#define l_1f4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-500)))
#define l_1f0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-496)))
#else
    struct o_10010020_4 l_21c;
    struct o_10010020_4 l_218;
    struct o_10010020_4 l_214;
    struct o_10010020_4 l_210;
    struct o_10010020_4 l_20c;
    struct o_100013c0_t3 l_208;
    uintptr_t l_204;
    struct o_100013c0_t3 l_200;
    struct o_100013c0_t3 l_1fc;
    struct o_100013c0_t3 l_1f8;
    struct o_100013c0_t3 l_1f4;
    struct o_100013c0_t3 l_1f0;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t loc_210;
    uintptr_t loc_214;
    uintptr_t loc_218;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_208.f_0 = in_esi;
    l_20c.f_0 = 1u;
    l_210.f_0 = 0u;
    t1 = ((struct o_10078260_v92 *)g_103551e0)->f_4;
    l_214.f_0 = t1;
    t2 = g_103551e0;
    {
        pnx_callee_eax = t2;
        t3 = MenuPanels_FindTableIdByText(-536, 0x0u, t1, t1, 0u, 1u, reg_ebp, reg_ebx, reg_edi, in_edx, (*out_esi), reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (((int32_t)t3) < 0)
    {
        eax = t3;
        edx = t5;
        goto L_1007bc80;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
    l_20c.f_0 = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t6 = KaMenuMagicGetRecastTime(eax);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (((int32_t)t6) < 0)
    {
        edx = t8;
        esi = 0u;
        goto L_1007bc8a;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
    l_20c.f_0 = eax;
    {
        l_208.f_0 = l_208.f_0;
        l_204 = l_204;
        t9 = (XI_AT(-528) format_hours_minutes_seconds(eax, reg_ebp, (*out_edx), (*out_esi), out_ecx));
    }
    l_210.f_0 = t9;
    t10 = ((struct o_10078260_v92 *)g_103551e0)->f_4;
    l_214.f_0 = t10;
    l_218.f_0 = (uintptr_t)(&g_10357f90);
    l_21c.f_0 = (uintptr_t)(&l_200);
    {
        l_214.f_0 = t10;
        l_210.f_0 = t9;
        l_20c.f_0 = l_20c.f_0;
        pnx_callee_eax = (*out_eax);
        t11 = ((uint32_t)fn_10312031(-544, 0x0u, (*out_ecx), (uintptr_t)(&l_200), (uintptr_t)(&g_10357f90), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_200), (uintptr_t)(&g_10357f90)));
    }
    l_20c.f_0 = (uintptr_t)(&l_200);
    *out_edx = (uintptr_t)(&l_200);
    CTkMsgWinData_AddSystemString(-528, (uintptr_t)g_10578158, (uintptr_t)(&l_200), 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax);
    t12 = (*out_edx);
    *out_esi = l_208.f_0;
    *out_edx = t12;
    return arg3;
L_1007bc80:;
    if (eax != 0xfffffffeu)
    {
        esi = 0u;
    }
    else
    {
        esi = 1u;
    }
L_1007bc8a:;
    l_20c.f_0 = 0u;
    l_210.f_0 = 0u;
    l_214.f_0 = 1u;
    l_218.f_0 = 0u;
    t13 = ((struct o_10078260_v92 *)g_103551e0)->f_4;
    l_21c.f_0 = t13;
    t14 = g_103551e0;
    {
        l_208.f_0 = in_esi;
        l_204 = l_204;
        l_200.f_0 = l_200.f_0;
        l_1fc.f_0 = l_1fc.f_0;
        l_1f8.f_0 = l_1f8.f_0;
        l_1f4.f_0 = l_1f4.f_0;
        l_1f0.f_0 = l_1f0.f_0;
        pnx_callee_eax = (*out_eax);
        t15 = MenuPanels_FindRecordIdByText(-544, 0x0u, t13, 0u, 0u, t13, 0u, 1u, reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if (((int32_t)t15) < 0)
    {
        eax = t15;
        edx = t17;
        goto L_1007bd1d;
    }
    eax = t15;
    ecx = t16;
    l_20c.f_0 = (uintptr_t)(&l_204);
    l_210.f_0 = eax;
    *out_edx = (uintptr_t)(&l_204);
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        t18 = (MenuPanels_GetSlotInfo(eax, (uintptr_t)(&l_204), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t19 = (*out_edx);
    if (((int32_t)t18) < 0)
    {
        edx = t19;
        goto L_1007bd23;
    }
    eax = t18;
    edx = t19;
    if (((int32_t)l_204) < 0)
    {
        ecx = l_204;
        l_20c.f_0 = eax;
        {
            l_208.f_0 = l_208.f_0;
            l_204 = l_204;
            t22 = (XI_AT(-528) format_hours_minutes_seconds(eax, reg_ebp, (*out_edx), (*out_esi), out_ecx));
        }
        l_210.f_0 = t22;
        t23 = ((struct o_10078260_v92 *)g_103551e0)->f_4;
        l_214.f_0 = t23;
        l_218.f_0 = (uintptr_t)(&g_10357f90);
        ecx = t23;
        loc_210 = t22;
        loc_214 = t23;
        loc_218 = (uintptr_t)(&g_10357f90);
    }
    else
    {
        ecx = l_204;
        l_20c.f_0 = ecx;
        l_210.f_0 = eax;
        {
            l_20c.f_0 = ecx;
            l_208.f_0 = l_208.f_0;
            t20 = (XI_AT(-532) format_hours_minutes_seconds(eax, reg_ebp, (*out_edx), (*out_esi), out_ecx));
        }
        l_210.f_0 = t20;
        t21 = ((struct o_10078260_v92 *)g_103551e0)->f_4;
        l_214.f_0 = t21;
        l_218.f_0 = (uintptr_t)(&g_10357f98);
        ecx = t21;
        loc_210 = t20;
        loc_214 = t21;
        loc_218 = (uintptr_t)(&g_10357f98);
    }
    l_21c.f_0 = (uintptr_t)(&l_200);
    *out_edx = (uintptr_t)(&l_200);
    {
        l_214.f_0 = loc_214;
        l_210.f_0 = loc_210;
        l_20c.f_0 = l_20c.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-544, 0x0u, (*out_ecx), (uintptr_t)(&l_200), loc_218, reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_200), loc_218));
    }
    t24 = (*out_edx);
    l_20c.f_0 = (uintptr_t)(&l_200);
    *out_edx = t24;
    CTkMsgWinData_AddSystemString(-528, (uintptr_t)g_10578158, (uintptr_t)(&l_200), 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax);
    t25 = (*out_edx);
    *out_esi = l_208.f_0;
    *out_edx = t25;
    return arg3;
L_1007bd1d:;
    if (eax == 0xfffffffeu)
    {
        esi = esi + 1u;
    }
L_1007bd23:;
    if (esi == 0u)
    {
        goto L_1007bd62;
    }
    t26 = ((struct o_10078260_v92 *)g_103551e0)->f_4;
    l_20c.f_0 = t26;
    l_210.f_0 = (uintptr_t)(&g_10357fa8);
    l_214.f_0 = (uintptr_t)(&l_200);
    *out_edx = t26;
    {
        l_20c.f_0 = t26;
        l_208.f_0 = l_208.f_0;
        l_204 = l_204;
        pnx_callee_eax = (*out_eax);
        t27 = ((uint32_t)fn_10312031(-536, 0x0u, (*out_ecx), (uintptr_t)(&l_200), (uintptr_t)(&g_10357fa8), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_200), (uintptr_t)(&g_10357fa8)));
    }
    t28 = (*out_edx);
    l_20c.f_0 = (uintptr_t)(&l_200);
    *out_edx = t28;
    CTkMsgWinData_AddSystemString(-528, (uintptr_t)g_10578158, (uintptr_t)(&l_200), 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax);
    t29 = (*out_edx);
    *out_esi = l_208.f_0;
    *out_edx = t29;
    return arg3;
L_1007bd62:;
    *out_esi = l_208.f_0;
    *out_edx = edx;
    return -arg3;
}

#undef CTkMsgWinData_AddSystemString
#undef MenuPanels_GetSlotInfo
#undef MenuPanels_FindRecordIdByText
#undef MenuPanels_FindTableIdByText
#undef fn_10312031
#undef l_1f0
#undef l_1f4
#undef l_1f8
#undef l_1fc
#undef l_200
#undef l_204
#undef l_208
#undef l_20c
#undef l_210
#undef l_214
#undef l_218
#undef l_21c

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmdf_COM_RECAST(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) cmdf_COM_RECAST((a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
