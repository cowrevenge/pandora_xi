/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e4690 */
#define XI_TYPED
#include "YkWndClinkItem_OnDestroy_101e4690.h"
#include "YkWndClinkItem_OnDestroy_inner_step_10087cd0.h"

/* not converted yet: YkWndClinkItem_fn_101e34d0 */
#ifdef XI_JUDGE32
#include "YkWndClinkItem_fn_101e34d0_101e34d0.h"
#define YkWndClinkItem_fn_101e34d0(a0, a1, a2) (YkWndClinkItem_fn_101e34d0)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void YkWndClinkItem_fn_101e34d0(uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: YkWndClinkItem_CloseClinkItem */
#ifdef XI_JUDGE32
#include "YkWndClinkItem_CloseClinkItem_101e4570.h"
#ifdef XI_STACK
#define YkWndClinkItem_CloseClinkItem(sp, a0, a1, a2, a4, a5) (YkWndClinkItem_CloseClinkItem)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define YkWndClinkItem_CloseClinkItem(sp, a0, a1, a2, a4, a5) (YkWndClinkItem_CloseClinkItem)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void YkWndClinkItem_CloseClinkItem(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YkWndClinkItem_CloseClinkItem(sp, ...) (YkWndClinkItem_CloseClinkItem)(__VA_ARGS__)
#endif
uintptr_t YkWndClinkItem_OnDestroy(uint32_t pnx_entry, struct o_101e4690_1 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, struct o_101e4690_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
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
            in_eax = (*out_eax);
            self = ((struct o_101e4690_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101e469b;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e4690_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101e46b0;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e4690_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101e46b5;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e4690_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101e46c7;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e4690_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101e46ce;
        default:
            break;
    }
E_101e4690:;
    if (((int16_t)arg1) <= 0)
    {
        eax = in_eax;
    }
    else
    {
    E_101e469b:;
        *out_eax = (uint32_t)in_eax;
        *out_edx = in_edx;
        t1 = (YkWndClinkItem_fn_101e34d0((uintptr_t)self, out_eax, out_edx), (*out_eax));
        t2 = (uintptr_t)((struct o_101e4690_1 *)(*out_ecx));
        t3 = (*out_edx);
        *out_edx = t3;
        t4 = (YkWndClinkItem_OnDestroy_inner_step(t1, out_eax), (*out_eax));
        t5 = (*out_edx);
        if (self->f_6c == 0u)
        {
            eax = t4;
            edx = t5;
        }
        else
        {
            eax = t4;
            ecx = self->f_6c;
            edx = t5;
        E_101e46b0:;
            if ((uint32_t)eax < 0x10u)
            {
            E_101e46b5:;
                t6 = (uintptr_t)(&g_10488b08.a_0[(int32_t)((uint32_t)eax)]);
                *out_eax = eax;
                *out_edx = t6;
                t7 = XI_CALL_AT(-4, (uintptr_t)ecx, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)ecx, (uintptr_t)eax, (uintptr_t)t6);
                t8 = (*out_edx);
                eax = t7;
                edx = t8;
            }
        }
    E_101e46c7:;
        *out_eax = eax;
        t9 = (uint32_t)((uint32_t)(YkWndClinkItem_CloseClinkItem(-8, (uintptr_t)self, edx, 0u, out_edx, &pnx_callee_esi), 0u));
        eax = t9;
    }
E_101e46ce:;
    *out_esi = in_esi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return eax;
}

#undef YkWndClinkItem_fn_101e34d0
#undef YkWndClinkItem_CloseClinkItem
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkItem_OnDestroy(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) YkWndClinkItem_OnDestroy(((a0) == 0x101e469bu ? 1u : (a0) == 0x101e46b0u ? 2u : (a0) == 0x101e46b5u ? 3u : (a0) == 0x101e46c7u ? 4u : (a0) == 0x101e46ceu ? 5u : 0u), (struct o_101e4690_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_101e4690_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
