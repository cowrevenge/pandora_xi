/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f3240 */
#define XI_TYPED
#include "FFMsg_MsgOperation_InitMessageRecvOperation_100f3240.h"
#include "fn_10312eed_10312eed.h"
#include "fn_10312fd6_10312fd6.h"

uint32_t FFMsg_MsgOperation_InitMessageRecvOperation(uint32_t pnx_entry, struct o_100f3240_1 *self, uintptr_t arg1, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_100f3240_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t in_fs_base)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    struct o_100f3240_v40 *t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_100f3240_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f324e;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f3240_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f3261;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f3240_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f3281;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f3240_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f329e;
        default:
            break;
    }
    if (self->f_9c == 0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = self->f_9c;
    E_100f324e:;
        {
            l_8.f_0 = in_edi;
            l_4.f_0 = in_esi;
            (XI_AT(-16) fn_10312eed((void *)self, eax, reg_ebp, reg_ebx, (*out_edi), in_edx, (*out_esi), (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
        }
        t1 = (uint32_t)(*out_ecx);
        t2 = (uint32_t)(*out_edx);
        self->f_9c = 0u;
        ecx = t1;
        edx = t2;
    }
E_100f3261:;
    self->f_98 = (uint32_t)((uint32_t)arg1 + 0x50u);
    *out_eax = (uint32_t)arg1 + 0x50u;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        t3 = (uint32_t)(XI_AT(-16) fn_10312fd6((uint32_t)arg1 + 0x50u, out_ecx));
    }
    self->f_9c = t3;
    if (t3 != 0u)
    {
        eax = t3;
    E_100f3281:;
        t4 = (struct o_100f3240_v40 *)XI_NARROW((((uint32_t)eax + 7u) & 0xffffff00u) | (((uint32_t)eax + 7u) & 0xf8u));
        self->f_a0 = (uintptr_t)t4;
        self->f_a4 = (uintptr_t)(&t4->p_48);
        t4->f_38 = arg1;
        self->f_bc = arg1;
    }
E_100f329e:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return self->f_9c;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation_InitMessageRecvOperation(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a7) FFMsg_MsgOperation_InitMessageRecvOperation(((a0) == 0x100f324eu ? 1u : (a0) == 0x100f3261u ? 2u : (a0) == 0x100f3281u ? 3u : (a0) == 0x100f329eu ? 4u : 0u), (struct o_100f3240_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_100f3240_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13)))
