/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10284aa0 */
#define XI_TYPED
#include "sqgxVertexShaderSelect_10284aa0.h"
#include "sqgxVertexShaderCreate_10284970.h"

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
    uintptr_t *t3;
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
            ecx = ecx | ((struct o_100e52c0_v2 *)eax)->f_0;
            edx = edx | ((struct o_100e52c0_v2 *)eax)->f_4;
            eax = (uintptr_t)((((struct o_100e52c0_v2 *)eax) + (1)));
            esi = esi - 1u;
            goto L_10284abf;
        }
        ecx = ecx | ((struct o_100e52c0_v2 *)eax)->f_0;
        edx = edx | ((struct o_100e52c0_v2 *)eax)->f_4;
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
    (XI_AT(-16) sqgxVertexShaderCreate(0u, (struct o_10004ed0_0 *)t3, reg_eax, reg_ebp, reg_edi, reg_esi, reg_ebp, (struct x_menu_conf1 *)reg_edi, (struct o_10284970_8 *)reg_esi, &pnx_callee_ebp, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    t4 = g_109a2744 + 1u;
    g_109a2744 = t4;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return t4;
L_10284b21:;
    t1 = (uint32_t)g_103b4910[(int32_t)((uint32_t)eax)];
    reg_eax = t1;
    t2 = XI_CALL_AT(-8, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0u, 2u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)t1);
    eax = t2;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxVertexShaderSelect(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a1) sqgxVertexShaderSelect((uintptr_t)(uintptr_t)(a0))))
