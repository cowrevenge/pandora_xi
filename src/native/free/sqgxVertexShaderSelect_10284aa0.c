/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10284aa0 */
#define XI_TYPED
#include "sqgxVertexShaderSelect_10284aa0.h"

/* not converted yet: sqgxVertexShaderCreate */
#ifdef XI_JUDGE32
#include "sqgxVertexShaderCreate_10284970.h"
#ifdef XI_STACK
#define sqgxVertexShaderCreate(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) (sqgxVertexShaderCreate)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#else
#define sqgxVertexShaderCreate(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) (sqgxVertexShaderCreate)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#endif
#else
extern void sqgxVertexShaderCreate(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqgxVertexShaderCreate(sp, ...) (sqgxVertexShaderCreate)(__VA_ARGS__)
#endif
uintptr_t sqgxVertexShaderSelect(uintptr_t in_ebp)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t *t3;
    uint32_t t4;
    if (((int32_t)(((struct o_1024d2e0_v104 *)g_1099d200)->f_b18 + 1u)) <= 0)
    {
        ecx = 0u;
        edx = 0u;
    }
    else
    {
        esi = ((struct o_1024d2e0_v104 *)g_1099d200)->f_b18 + 1u;
        edi = g_1099d200;
        eax = (uint32_t)edi + 0xa20u;
        ecx = 0u;
        edx = 0u;
    L_10284abf:;
        if (esi != 1u)
        {
            ecx = ecx | ((struct o_10055ea0_v67 *)eax)->f_0;
            edx = edx | ((struct o_10055ea0_v67 *)eax)->f_4;
            eax = (uintptr_t)((((struct o_10055ea0_v67 *)eax) + (1)));
            esi = esi - 1u;
            goto L_10284abf;
        }
        ecx = ecx | ((struct o_10055ea0_v67 *)eax)->f_0;
        edx = edx | ((struct o_10055ea0_v67 *)eax)->f_4;
    }
    if (((int32_t)g_109a2744) <= 0)
    {
        eax = 0u;
        esi = g_109a2744;
        goto L_10284af5;
    }
    eax = 0u;
    esi = g_109a2744;
L_10284ada:;
    if (g_103b5910.a_0[(int32_t)((uint32_t)eax)].f_0 != ecx)
    {
        goto L_10284af0;
    }
    if (((struct o_103b5914 *)&g_103b5910.a_0[0].p_4)->a_0[(int32_t)((uint32_t)eax)].f_0 == edx)
    {
        goto L_10284b21;
    }
L_10284af0:;
    if (((int32_t)(((uint32_t)eax) + 1u)) < ((int32_t)esi))
    {
        eax = ((uint32_t)eax) + 1u;
        goto L_10284ada;
    }
    eax = ((uint32_t)eax) + 1u;
L_10284af5:;
    g_103b5910.a_0[(int32_t)esi].f_0 = ecx;
    t3 = &g_103b4910[(int32_t)esi];
    ((struct o_103b5914 *)&g_103b5910.a_0[0].p_4)->a_0[(int32_t)esi].f_0 = edx;
    sqgxVertexShaderCreate(-16, 0x0u, (uintptr_t)t3, reg_eax, reg_ebp, reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_ebp, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi);
    t4 = g_109a2744 + 1u;
    g_109a2744 = t4;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return t4;
L_10284b21:;
    t1 = g_103b4910[(int32_t)((uint32_t)eax)];
    reg_eax = t1;
    t2 = XI_CALL_AT(-8, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*(&g_10669158.f_2c4)))))->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)(*(&g_10669158.f_2c4)), (uintptr_t)0u, 2u, (uintptr_t)(*(&g_10669158.f_2c4)), (uintptr_t)t1);
    eax = t2;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return eax;
}

#undef sqgxVertexShaderCreate

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxVertexShaderSelect(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a1) sqgxVertexShaderSelect((uintptr_t)(uintptr_t)(a0))))
