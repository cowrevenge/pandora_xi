/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101faff0 */
#define XI_TYPED
#include "YkWindows_OnMapClick_101faff0.h"

/* not converted yet: CTkMenuMng_CTkMenuMng_OpenDrawMenu */
#ifdef XI_JUDGE32
#include "CTkMenuMng_CTkMenuMng_OpenDrawMenu_1015e530.h"
#ifdef XI_STACK
#define CTkMenuMng_CTkMenuMng_OpenDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CTkMenuMng_OpenDrawMenu)((a0), (struct CTkMenuMng *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define CTkMenuMng_CTkMenuMng_OpenDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CTkMenuMng_OpenDrawMenu)((a0), (struct CTkMenuMng *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t CTkMenuMng_CTkMenuMng_OpenDrawMenu(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CTkMenuMng_CTkMenuMng_OpenDrawMenu(sp, ...) (CTkMenuMng_CTkMenuMng_OpenDrawMenu)(__VA_ARGS__)
#endif
uintptr_t YkWindows_OnMapClick(struct o_101faff0_0 *arg2, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_ebx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_10663888 == 0)
    {
        eax = g_10663888;
        ebx = (in_ebx & 0xffffff00u) | arg2->f_0;
        goto L_101fb052;
    }
    eax = g_10663888;
    ebx = (in_ebx & 0xffffff00u) | arg2->f_0;
    t1 = ((struct o_1007d2c0_v32 *)eax)->a_0[1].f_7c_2;
    t2 = ((struct o_1007d2c0_v32 *)eax)->a_0[1].f_7e_2;
    ((struct o_1007d2c0_v32 *)eax)->a_0[1].f_7c_2 = (uint16_t)0xffffu;
    ((struct o_1007d2c0_v32 *)g_10663888)->a_0[1].f_7e_2 = (uint16_t)0xffffu;
    if (((struct o_10001240_v326 *)g_10456a28)->f_0 != 0x60u)
    {
        eax = g_10456a28;
        goto L_101fb052;
    }
    eax = g_10456a28;
    ecx = (uint32_t)((int16_t)t1);
    esi = (in_esi & 0xffff0000u) | t2;
    if (((int32_t)ecx) < 0)
    {
        goto L_101fb052;
    }
    t3 = (uint32_t)((int16_t)arg2->f_4);
    t4 = (uint32_t)((int16_t)arg2->f_2);
    t5 = XI_CALL_AT(-8, (uintptr_t)c_101f79e0, 0x7u, (uintptr_t)((uint32_t)((int16_t)esi)), (uintptr_t)t4, (uintptr_t)arg2, 4u, (uintptr_t)t4, (uintptr_t)ecx, (uintptr_t)((uint32_t)((int16_t)esi)), (uintptr_t)t3);
    t6 = (uint32_t)(*out_edx);
    *out_edx = t6;
    return t5;
L_101fb052:;
    if (((uint8_t)ebx) == 0u)
    {
        edx = (uintptr_t)arg2;
    }
    else
    {
        t7 = ((struct o_1004e8d0_v14020 *)g_1057823c)->f_8;
        *out_ebx = ebx;
        *out_edx = g_1057823c;
        t8 = g_1057823c;
        t9 = CTkMenuMng_CTkMenuMng_OpenDrawMenu(-16, 0x0u, (uintptr_t)(&g_10621838), t7, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, reg_ebp, (*out_ebx), reg_edi, reg_esi, t7, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, t7);
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
    *out_ebx = in_ebx;
    *out_edx = edx;
    return eax;
}

#undef CTkMenuMng_CTkMenuMng_OpenDrawMenu

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWindows_OnMapClick(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) YkWindows_OnMapClick((struct o_101faff0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
