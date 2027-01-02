/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101303e0 */
#define XI_TYPED
#include "TkEnd_do_gcEquipLookStart_101303e0.h"
#include "gcEquipLookNext_100e52c0.h"
#include "gcEquipLookStart_100e5290.h"

uintptr_t TkEnd_do_gcEquipLookStart_101303e0(uint32_t in_eax, uint32_t in_esi, uint32_t in_edi, uint32_t in_ebp, uint32_t in_df, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_edi, uintptr_t *out_ebp)
{
    XI_ENTER
#ifdef XI_STACK
#define l_cc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_n22191 *)(uintptr_t)(xi_my + (-188)))
#else
    struct o_100013c0_t3 l_cc;
    struct o_100013c0_t3 l_c8;
    struct o_100013c0_t3 l_c4;
    struct o_10001520_v178 l_c0;
    struct o_n22191 l_bc;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t esi;
    uintptr_t t1;
    struct o_10024a70_8 *t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    struct o_10024a70_8 *t6;
    uint32_t t7;
    if (g_105781ac == 0)
    {
        goto L_101303ef;
    }
    ecx = g_105781ac;
    l_c4.f_0 = in_ebp;
    l_c8.f_0 = in_esi;
    l_cc.f_0 = in_edi;
    t1 = ecx;
    edi = (uintptr_t)(&l_c0);
    eax = 0u;
    ecx = 0x30u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    reg_eax = (uint32_t)eax;
    t2 = gcEquipLookStart((*out_edx), &pnx_callee_eax);
    eax = (uintptr_t)t2;
    ebp = t1;
    esi = 0u;
L_1013040f:;
    if (eax == 0)
    {
        goto L_10130436;
    }
    t3 = ((struct o_101303e0_v16 *)eax)->f_5;
    t4 = ((struct o_101303e0_v16 *)eax)->f_4;
    t5 = ((struct o_101303e0_v16 *)eax)->f_0;
    l_bc.a_0[(int32_t)t5].f_0 = t3;
    ((struct o_n22190 *)&l_bc.a_0[0].p_4)->a_0[(int32_t)t5].f_0 = (uint8_t)((uint8_t)t4);
    reg_eax = ((uint32_t)eax & 0xffffff00u) | t4;
    {
        pnx_callee_eax = reg_eax;
        t6 = (gcEquipLookNext(&pnx_callee_eax), ((struct o_10024a70_8 *)pnx_callee_eax));
    }
    eax = (uintptr_t)t6;
    if (((int32_t)(esi + 1u)) < 16)
    {
        esi = esi + 1u;
        goto L_1013040f;
    }
L_10130436:;
    eax = (uint32_t)ebp + 0xcu;
    ecx = (uintptr_t)(((struct o_n22190 *)&l_bc.a_0[0].p_4));
    edi = 0x10u;
L_10130442:;
    if (((struct o_101303e0_v32 *)eax)[-1].f_0_4 != ((struct o_100dea10_v267 *)ecx)[-1].f_0_4)
    {
        edx = ((struct o_101303e0_v32 *)eax)[-1].f_0_4;
        esi = ((struct o_100dea10_v267 *)ecx)[-1].f_0_4;
        goto L_10130452;
    }
    edx = ((struct o_101303e0_v32 *)eax)[-1].f_0_4;
    esi = ((struct o_100dea10_v267 *)ecx)[-1].f_0_4;
    if (((struct o_101303e0_v32 *)eax)->f_0_1 == ((struct o_100dea10_v267 *)ecx)->f_0_1)
    {
        edx = (edx & 0xffffff00u) | ((struct o_101303e0_v32 *)eax)->f_0_1;
        goto L_1013047f;
    }
    edx = (edx & 0xffffff00u) | ((struct o_101303e0_v32 *)eax)->f_0_1;
L_10130452:;
    if (((struct o_100dea10_v267 *)ecx)->f_0_1 != 0u)
    {
        edx = (edx & 0xffffff00u) | ((struct o_100dea10_v267 *)ecx)->f_0_1;
        ((struct o_101303e0_v32 *)eax)->f_0_1 = (uint8_t)((uint8_t)edx);
        t7 = ((struct o_101303e0_v32 *)eax)[-2].f_0_1;
        ((struct o_101303e0_v32 *)eax)[-1].f_0_4 = esi;
        ((struct o_101303e0_v32 *)eax)->f_2_2 = (uint16_t)0u;
        ((struct o_101303e0_v32 *)eax)->f_1_1 = (uint8_t)0u;
        ((struct o_101303e0_v32 *)eax)[-2].f_0_1 = (uint8_t)((uint8_t)(t7 | 1u));
        edx = ((edx & 0xffffff00u) | t7) | 1u;
    }
    else
    {
        ((struct o_101303e0_v32 *)eax)[-2].f_0_4 = 0u;
        ((struct o_101303e0_v32 *)eax)[-1].f_0_4 = 0u;
        ((struct o_101303e0_v32 *)eax)->f_0_4 = 0u;
        edx = 0u;
    }
L_1013047f:;
    if (((uint32_t)edi) != 1u)
    {
        eax = (uintptr_t)((((struct o_101303e0_v32 *)eax) + (3)));
        ecx = (uintptr_t)((((struct o_100dea10_v267 *)ecx) + (3)));
        edi = ((uint32_t)edi) - 1u;
        goto L_10130442;
    }
    eax = (uintptr_t)((((struct o_101303e0_v32 *)eax) + (3)));
    *out_esi = l_c8.f_0;
    *out_edi = l_cc.f_0;
    *out_ebp = l_c4.f_0;
    *out_edx = edx;
    return eax;
L_101303ef:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return in_eax;
}

#undef l_bc
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc

/* the judge's shim includes this file and calls it with 32-bit words */
#define TkEnd_do_gcEquipLookStart_101303e0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a5) TkEnd_do_gcEquipLookStart_101303e0((a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
