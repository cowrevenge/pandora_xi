/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c3d5f */
#define XI_TYPED
#include "inflateEnd_102c3d5f.h"
#include "inflate_blocks_free_102c7952.h"

uint32_t inflateEnd(uint32_t pnx_entry, void *self, struct o_102c3d5f_2 *arg1, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    struct o_102c3d5f_6 *t3;
    uint32_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_102c3d5f_6 *)(*out_eax));
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102c3d68;
        case 2:
            eax = (uintptr_t)((struct o_102c3d5f_6 *)(*out_eax));
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102c3d6f;
        case 3:
            eax = (uintptr_t)((struct o_102c3d5f_6 *)(*out_eax));
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102c3d75;
        case 4:
            eax = (uintptr_t)((struct o_102c3d5f_6 *)(*out_eax));
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102c3d7c;
        case 5:
            eax = (uintptr_t)((struct o_102c3d5f_6 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102c3d85;
        case 6:
            eax = (uintptr_t)((struct o_102c3d5f_6 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102c3d98;
        default:
            break;
    }
    if (arg1 == 0)
    {
        goto L_102c3d98;
    }
E_102c3d68:;
    if (arg1->f_1c == 0)
    {
        goto L_102c3d98;
    }
    eax = (uintptr_t)arg1->f_1c;
E_102c3d6f:;
    if (arg1->f_24 == 0u)
    {
        goto L_102c3d98;
    }
E_102c3d75:;
    if (((struct o_102c3d5f_v22 *)eax)->f_14 == 0u)
    {
        eax = ((struct o_102c3d5f_v22 *)eax)->f_14;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_102c3d5f_v22 *)eax)->f_14;
    E_102c3d7c:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            *out_edx = in_edx;
            t1 = ((XI_AT(-16) inflate_blocks_free((struct o_102c7952_0 *)eax, (struct o_102c7952_1 *)arg1, reg_edi, (uint32_t)(*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        ecx = (uintptr_t)arg1;
        edx = t2;
    }
E_102c3d85:;
    t3 = arg1->f_1c;
    t4 = arg1->f_28;
    XI_CALL_AT(-4, (uintptr_t)arg1->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t4, (uintptr_t)t3);
    arg1->f_1c = 0;
    *out_esi = in_esi;
    return 0u;
L_102c3d98:;
E_102c3d98:;
    *out_esi = in_esi;
    return 0xfffffffeu;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define inflateEnd(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) inflateEnd(((a0) == 0x102c3d68u ? 1u : (a0) == 0x102c3d6fu ? 2u : (a0) == 0x102c3d75u ? 3u : (a0) == 0x102c3d7cu ? 4u : (a0) == 0x102c3d85u ? 5u : (a0) == 0x102c3d98u ? 6u : 0u), (void *)(uintptr_t)(a1), (struct o_102c3d5f_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
