/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c4278 */
#define XI_TYPED
#include "inflateSync_102c4278.h"
#include "inflateReset_102c3d20.h"

uint32_t inflateSync(void *self, uint32_t saved_ebp, uint32_t saved_ebx, uint32_t saved_edi, uint32_t saved_esi, uintptr_t arg_0x4, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t reg_eax = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ebx;
    struct o_102c4278_v6 *ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_102c4278_6 *esi;
    uintptr_t loc_14;
    uint32_t t1;
    uintptr_t t10;
    struct o_102c4278_v6 *t11;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    if (((struct o_102c4278_6 *)arg_0x4) == 0)
    {
        goto L_102c431e;
    }
    esi = ((struct o_102c4278_6 *)arg_0x4);
    if (esi->f_1c == 0)
    {
        goto L_102c431e;
    }
    eax = (uintptr_t)esi->f_1c;
    t1 = ((struct o_102c4278_v6 *)eax)->f_0;
    if (t1 != 0xdu)
    {
        ((struct o_102c4278_v6 *)eax)->f_0 = 0xdu;
        t2 = esi->f_1c->f_4;
        esi->f_1c->f_4 = 0u;
    }
    t3 = esi->f_4;
    t4 = esi->f_4;
    arg_0x4 = t3;
    if (t4 != 0)
    {
        goto L_102c42b2;
    }
    edx = in_edx;
    loc_14 = 0xfffffffbu;
L_102c4320:;
    eax = (uint32_t)loc_14;
L_102c4321:;
    *out_ebx = saved_ebx;
    *out_esi = saved_esi;
    *out_edi = saved_edi;
    *out_ebp = saved_ebp;
    *out_edx = edx;
    return (uint32_t)eax;
L_102c42b2:;
    eax = esi->f_1c->f_4;
    ecx = esi->f_1c;
    edx = in_edx;
    ebx = esi->f_0;
    edi = esi->f_0;
L_102c42bc:;
    if (((uint32_t)eax) >= 4u)
    {
        goto L_102c42e3;
    }
    if ((*((uint8_t *)edi)) != g_10342f84[(int32_t)((uint32_t)eax)])
    {
        edx = (((uint32_t)edx) & 0xffffff00u) | (*((uint8_t *)edi));
        if (((uint8_t)((uint32_t)edx)) == 0u)
        {
            edx = 4u - ((uint32_t)eax);
            eax = 4u - ((uint32_t)eax);
        }
        else
        {
            eax = 0u;
        }
    }
    else
    {
        edx = (((uint32_t)edx) & 0xffffff00u) | (*((uint8_t *)edi));
        eax = ((uint32_t)eax) + 1u;
    }
    t5 = arg_0x4;
    arg_0x4 = (uint32_t)t5 - 1u;
    if (t5 != 1u)
    {
        edi = (uintptr_t)(((uint8_t *)edi) + (1));
        goto L_102c42bc;
    }
    edi = (uintptr_t)(((uint8_t *)edi) + (1));
L_102c42e3:;
    esi->f_0 = edi;
    t6 = esi->f_8;
    esi->f_8 = (uint32_t)((uint32_t)((uintptr_t)(((unsigned char *)edi + ((int32_t)t6))) - ebx));
    t7 = arg_0x4;
    esi->f_4 = t7;
    ecx->f_4 = (uint32_t)eax;
    if (((uint32_t)eax) == 4u)
    {
        edx = t7;
        goto L_102c42fe;
    }
    edx = t7;
    loc_14 = 0xfffffffdu;
    goto L_102c4320;
L_102c42fe:;
    *out_edx = edx;
    t8 = esi->f_14;
    t9 = esi->f_8;
    (XI_AT(-24) inflateReset((uintptr_t)esi, reg_eax));
    t10 = (*out_edx);
    edx = t10;
    ebx = t8;
    edi = t9;
    loc_14 = (uintptr_t)esi;
    t11 = esi->f_1c;
    esi->f_8 = (uint32_t)edi;
    esi->f_14 = (uint32_t)ebx;
    t11->f_0 = 7u;
    eax = 0u;
    goto L_102c4321;
L_102c431e:;
    edx = in_edx;
    loc_14 = 0xfffffffeu;
    goto L_102c4320;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define inflateSync(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a5) inflateSync((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
