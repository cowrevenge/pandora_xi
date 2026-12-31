/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074f80 */
#define XI_TYPED
#include "YmTask_fn_10074f80_10074f80.h"

/* not converted yet: cmdf_COM_TARGNPC */
#ifdef XI_JUDGE32
#include "cmdf_COM_TARGNPC_100751b0.h"
#ifdef XI_STACK
#define cmdf_COM_TARGNPC(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(cmdf_COM_TARGNPC)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define cmdf_COM_TARGNPC(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(cmdf_COM_TARGNPC)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t cmdf_COM_TARGNPC(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define cmdf_COM_TARGNPC(sp, ...) (cmdf_COM_TARGNPC)(__VA_ARGS__)
#endif
uintptr_t YmTask_fn_10074f80(uint32_t pnx_entry, struct o_10074f80_1 *self, struct o_10074f80_2 *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_esi, struct o_10074f80_1 *machine_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = in_eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10074f80_9 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10074f97;
        case 2:
            ecx = (uintptr_t)((struct o_10074f80_9 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10074f9e;
        case 3:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10074f80_9 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10074fa2;
        case 4:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10074f80_9 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10074fa4;
        case 5:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10074f80_9 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10074fbf;
        case 6:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10074f80_9 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10074fc2;
        case 7:
            ecx = (uintptr_t)((struct o_10074f80_9 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10074ff4;
        case 8:
            ecx = (uintptr_t)((struct o_10074f80_9 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10074ffa;
        default:
            break;
    }
E_10074f80:;
    (cmdf_COM_TARGNPC(-16, 0x0u, (uintptr_t)self, (uintptr_t)arg1, eax, (uintptr_t)self, out_edx, &pnx_callee_esi), 0u);
    if (((int32_t)arg2) < 16)
    {
    E_10074f9e:;
        if (((int32_t)arg2) >= 0)
        {
            eax = arg2;
        }
        else
        {
        E_10074fa2:;
            eax = 0u;
        }
    }
    else
    {
    E_10074f97:;
        eax = 0xfu;
    }
E_10074fa4:;
    t1 = (uintptr_t)((struct o_n18093 *)self->a_d04[(int32_t)((uint32_t)eax)])->f_c;
    arg1->f_c = (struct o_10074e60_9 *)t1;
    if (((struct o_n18093 *)self->a_d04[(int32_t)((uint32_t)eax)])->f_c != 0)
    {
        ecx = (uintptr_t)((struct o_n18093 *)self->a_d04[(int32_t)((uint32_t)eax)])->f_c;
    E_10074fbf:;
        ((struct o_10074e60_v27 *)ecx)->a_8[0].f_0_4 = (uintptr_t)arg1;
    }
E_10074fc2:;
    t2 = self->a_d04[(int32_t)((uint32_t)eax)];
    arg1->f_8 = (struct o_10075060_v6 *)t2;
    ((struct o_n18093 *)self->a_d04[(int32_t)((uint32_t)eax)])->f_c = (struct o_10074b60_v10 *)arg1;
    arg1->f_4 = (uintptr_t)c_10075000;
    arg1->f_20 = (uint8_t)1u;
    if (self->a_d04[(int32_t)((uint32_t)eax)] != self->a_d04[20])
    {
        edx = self->a_d04[(int32_t)((uint32_t)eax)];
    }
    else
    {
        edx = self->a_d04[(int32_t)((uint32_t)eax)];
    E_10074ff4:;
        self->a_d04[20] = (uintptr_t)arg1;
    }
E_10074ffa:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (uintptr_t)arg1;
    return eax;
}

#undef cmdf_COM_TARGNPC
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_fn_10074f80(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a8) YmTask_fn_10074f80(((a0) == 0x10074f97u ? 1u : (a0) == 0x10074f9eu ? 2u : (a0) == 0x10074fa2u ? 3u : (a0) == 0x10074fa4u ? 4u : (a0) == 0x10074fbfu ? 5u : (a0) == 0x10074fc2u ? 6u : (a0) == 0x10074ff4u ? 7u : (a0) == 0x10074ffau ? 8u : 0u), (struct o_10074f80_1 *)(uintptr_t)(a1), (struct o_10074f80_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10074f80_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
