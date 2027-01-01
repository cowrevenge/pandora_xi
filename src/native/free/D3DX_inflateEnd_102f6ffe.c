/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f6ffe */
#define XI_TYPED
#include "D3DX_inflateEnd_102f6ffe.h"
#include "D3DX_inflate_blocks_free_10308d6d.h"

uint32_t D3DX_inflateEnd(uint32_t pnx_entry, void *self, struct o_102f6ffe_2 *arg1, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    struct o_102efb87_4 *t3;
    uint32_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_102efb87_4 *)(*out_eax));
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102f7007;
        case 2:
            eax = (uintptr_t)((struct o_102efb87_4 *)(*out_eax));
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102f700e;
        case 3:
            eax = (uintptr_t)((struct o_102efb87_4 *)(*out_eax));
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102f7014;
        case 4:
            eax = (uintptr_t)((struct o_102efb87_4 *)(*out_eax));
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102f701b;
        case 5:
            eax = (uintptr_t)((struct o_102efb87_4 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102f7024;
        case 6:
            eax = (uintptr_t)((struct o_102efb87_4 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102f7037;
        default:
            break;
    }
    if (arg1 == 0)
    {
        goto L_102f7037;
    }
E_102f7007:;
    if (arg1->f_1c == 0)
    {
        goto L_102f7037;
    }
    eax = (uintptr_t)arg1->f_1c;
E_102f700e:;
    if (arg1->f_24 == 0u)
    {
        goto L_102f7037;
    }
E_102f7014:;
    if (((struct o_102f6ffe_v24 *)eax)->f_14 == 0u)
    {
        eax = ((struct o_102f6ffe_v24 *)eax)->f_14;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_102f6ffe_v24 *)eax)->f_14;
    E_102f701b:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t1 = (XI_AT(-16) D3DX_inflate_blocks_free(0u, self, (struct o_10308d6d_2 *)eax, (struct o_10308d6d_3 *)arg1, reg_ebx, reg_edi, in_edx, (uint32_t)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        ecx = (uintptr_t)arg1;
        edx = t2;
    }
E_102f7024:;
    t3 = arg1->f_1c;
    t4 = arg1->f_28;
    *out_edx = edx;
    XI_CALL_AT(-4, (uintptr_t)arg1->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t4, (uintptr_t)t3);
    t5 = (*out_edx);
    arg1->f_1c = 0;
    *out_esi = in_esi;
    *out_edx = t5;
    return 0u;
L_102f7037:;
E_102f7037:;
    *out_esi = in_esi;
    return 0xfffffffeu;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_inflateEnd(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) D3DX_inflateEnd(((a0) == 0x102f7007u ? 1u : (a0) == 0x102f700eu ? 2u : (a0) == 0x102f7014u ? 3u : (a0) == 0x102f701bu ? 4u : (a0) == 0x102f7024u ? 5u : (a0) == 0x102f7037u ? 6u : 0u), (void *)(uintptr_t)(a1), (struct o_102f6ffe_2 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
