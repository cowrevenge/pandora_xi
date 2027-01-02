/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f7518 */
#define XI_TYPED
#include "D3DX_inflateSync_102f7518.h"
#include "D3DX_inflateReset_102f6fbf.h"

uint32_t D3DX_inflateSync(void *self, uint32_t edx, uint32_t entry_ebp, uint32_t entry_ebx, uint32_t entry_edi, uint32_t entry_edx, uint32_t entry_esi, uintptr_t arg_0x4, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    struct o_102f7518_v4 *ecx;
    uintptr_t edi;
    uintptr_t v_edx;
    struct o_102f7518_8 *esi;
    uintptr_t loc_14;
    uint32_t t1;
    uintptr_t t10;
    struct o_102f7518_v4 *t11;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    if (((struct o_102f7518_8 *)arg_0x4) == 0)
    {
        goto L_102f75be;
    }
    esi = ((struct o_102f7518_8 *)arg_0x4);
    if (esi->f_1c == 0)
    {
        goto L_102f75be;
    }
    eax = (uintptr_t)esi->f_1c;
    t1 = ((struct o_102f7518_v4 *)eax)->f_0;
    if (t1 != 0xdu)
    {
        ((struct o_102f7518_v4 *)eax)->f_0 = 0xdu;
        t2 = esi->f_1c->f_4;
        esi->f_1c->f_4 = 0u;
    }
    t3 = esi->a_0[1].f_0;
    t4 = esi->a_0[1].f_0;
    arg_0x4 = t3;
    if (t4 != 0)
    {
        goto L_102f7552;
    }
    v_edx = edx;
    loc_14 = 0xfffffffbu;
L_102f75c0:;
    eax = (uint32_t)loc_14;
L_102f75c1:;
    *out_ebx = entry_ebx;
    *out_esi = entry_esi;
    *out_edi = entry_edi;
    *out_ebp = entry_ebp;
    *out_edx = v_edx;
    return (uint32_t)eax;
L_102f7552:;
    eax = esi->f_1c->f_4;
    ecx = esi->f_1c;
    v_edx = edx;
    ebx = esi->a_0[0].f_0;
    edi = esi->a_0[0].f_0;
L_102f755c:;
    if (((uint32_t)eax) >= 4u)
    {
        goto L_102f7583;
    }
    if ((*((uint8_t *)edi)) != g_103488f8[(int32_t)((uint32_t)eax)])
    {
        v_edx = (((uint32_t)v_edx) & 0xffffff00u) | (*((uint8_t *)edi));
        if (((uint8_t)((uint32_t)v_edx)) == 0u)
        {
            v_edx = 4u - ((uint32_t)eax);
            eax = 4u - ((uint32_t)eax);
        }
        else
        {
            eax = 0u;
        }
    }
    else
    {
        v_edx = (((uint32_t)v_edx) & 0xffffff00u) | (*((uint8_t *)edi));
        eax = ((uint32_t)eax) + 1u;
    }
    t5 = arg_0x4;
    arg_0x4 = (uint32_t)t5 - 1u;
    if (t5 != 1u)
    {
        edi = (uintptr_t)(((uint8_t *)edi) + (1));
        goto L_102f755c;
    }
    edi = (uintptr_t)(((uint8_t *)edi) + (1));
L_102f7583:;
    t6 = esi->f_8;
    esi->f_8 = (uint32_t)((uint32_t)((uintptr_t)(((unsigned char *)edi + ((int32_t)t6))) - ebx));
    t7 = arg_0x4;
    esi->a_0[0].f_0 = edi;
    esi->a_0[1].f_0 = t7;
    ecx->f_4 = (uint32_t)eax;
    if (((uint32_t)eax) == 4u)
    {
        v_edx = t7;
        goto L_102f759e;
    }
    v_edx = t7;
    loc_14 = 0xfffffffdu;
    goto L_102f75c0;
L_102f759e:;
    *out_edx = v_edx;
    t8 = esi->f_14;
    t9 = esi->f_8;
    (XI_AT(-24) D3DX_inflateReset((struct o_102f6fbf_0 *)esi, reg_eax, (uint32_t)(*out_ebx), (*out_edi), (uint32_t)(*out_esi), out_edx));
    t10 = (*out_edx);
    v_edx = t10;
    ebx = t8;
    edi = t9;
    loc_14 = (uintptr_t)esi;
    t11 = esi->f_1c;
    esi->f_8 = (uint32_t)edi;
    esi->f_14 = (uint32_t)ebx;
    t11->f_0 = 7u;
    eax = 0u;
    goto L_102f75c1;
L_102f75be:;
    v_edx = edx;
    loc_14 = 0xfffffffeu;
    goto L_102f75c0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_inflateSync(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a7) D3DX_inflateSync((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
