/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101317b0 */
#define XI_TYPED
#include "CTkEquip_fn_101317b0_101317b0.h"

/* not converted yet: CTkItemData_LoadItemDataNow_NOICON */
#ifdef XI_JUDGE32
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"
#ifdef XI_STACK
#define CTkItemData_LoadItemDataNow_NOICON(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(CTkItemData_LoadItemDataNow_NOICON)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define CTkItemData_LoadItemDataNow_NOICON(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(CTkItemData_LoadItemDataNow_NOICON)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t CTkItemData_LoadItemDataNow_NOICON(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkItemData_LoadItemDataNow_NOICON(sp, ...) (CTkItemData_LoadItemDataNow_NOICON)(__VA_ARGS__)
#endif
uintptr_t CTkEquip_fn_101317b0(uint16_t *arg1, uintptr_t arg2, uintptr_t in_edi, uintptr_t in_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct o_1007ffa0_v195 *t1;
    uint32_t zf;
    if (arg1 == 0)
    {
        eax = (uintptr_t)arg1;
        goto L_101317f0;
    }
    t1 = ((struct o_1007ffa0_v195 *)CTkItemData_LoadItemDataNow_NOICON(-12, 0x0u, (uintptr_t)g_10621808, *arg1, in_edi, edx, in_esi, in_edi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        goto L_101317f0;
    }
    eax = (uintptr_t)t1;
    ecx = 0u;
    edx = ((struct o_1007ffa0_v195 *)eax)->f_14;
    eax = arg2;
    cf = 0u;
    pf = PARITY(0u);
    zf = 1u;
    sf = 0u;
    of = 0u;
L_101317da:;
    if ((((uint32_t)edx) & (1u << (ecx & 0x1fu))) == 0u)
    {
        goto L_101317ea;
    }
    if (eax == 0)
    {
        goto L_101317f7;
    }
    eax = (uint32_t)eax - 1u;
L_101317ea:;
    if (((int32_t)(ecx + 1u)) < 16)
    {
        cf = (ecx + 1u) < 0x10u;
        pf = PARITY((uint8_t)(ecx - 0xfu));
        zf = ecx == 0xfu;
        sf = ((int32_t)(ecx - 0xfu)) < 0;
        of = (((ecx + 1u) ^ 0x10u) & ((ecx + 1u) ^ (ecx - 0xfu))) >> 0x1fu;
        ecx = ecx + 1u;
        goto L_101317da;
    }
L_101317f0:;
    return 0xffffffffu;
L_101317f7:;
    return g_1036f734[(int32_t)ecx];
    return eax;
}

#undef CTkItemData_LoadItemDataNow_NOICON

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_fn_101317b0(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a4) CTkEquip_fn_101317b0((uint16_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))))
