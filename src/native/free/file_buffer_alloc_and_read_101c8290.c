/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c8290 */
#define XI_TYPED
#include "file_buffer_alloc_and_read_101c8290.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"

uintptr_t file_buffer_alloc_and_read(uint32_t pnx_entry, struct o_101c8290_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_101c8290_1 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c82c1;
        case 2:
            eax = (*out_eax);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c82c9;
        case 3:
            eax = (*out_eax);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c82cb;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c82d3;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c82da;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c8314;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c831c;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c832a;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c8331;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c833d;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c836c;
        default:
            break;
    }
    t1 = (uint32_t)arg_0x4 * 0x1cu;
    t2 = self->a_4[0].a_0[0].f_4;
    *out_eax = t1;
    t3 = arg_0x4;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t4 = (XI_AT(-24) Allocator_Generic(XI_ROOM(t1), &pnx_callee_eax, out_ecx, out_edx));
    }
    self->a_4[0].a_0[0].f_4 = t4;
    if (t2 == 0)
    {
        eax = t4;
        ecx = 0u;
        edi = t3;
        loc_4 = t2;
    }
    else
    {
        eax = t4;
        ebx = t2;
        edi = t3;
        loc_4 = t2;
    E_101c82c1:;
        if (((int32_t)self->a_4[0].a_0[0].f_0_4) < ((int32_t)edi))
        {
            ebp = self->a_4[0].a_0[0].f_0_4;
        }
        else
        {
        E_101c82c9:;
            ebp = edi;
        }
    E_101c82cb:;
        arg_0x4 = ebp;
        if (((int32_t)ebp) <= 0)
        {
            ecx = 0u;
            edx = 0u;
        }
        else
        {
        E_101c82d3:;
            eax = 0u;
            ecx = (uint32_t)ebx + 0x14u;
            edx = ebp;
        L_101c82da:;
        E_101c82da:;
            t5 = ((uint32_t *)ecx)[-3];
            *(uint32_t *)(eax + self->a_4[0].a_0[0].f_4 + 8) = t5;
            *(uint32_t *)(eax + self->a_4[0].a_0[0].f_4 + 20) = *((uint32_t *)ecx);
            t6 = ((uint32_t *)ecx)[1];
            *(uint32_t *)(eax + self->a_4[0].a_0[0].f_4 + 24) = t6;
            t7 = ((uint32_t *)ecx)[-5];
            *(uint32_t *)(eax + self->a_4[0].a_0[0].f_4) = t7;
            t8 = ((uint32_t *)ecx)[-4];
            *(uint32_t *)(eax + self->a_4[0].a_0[0].f_4 + 4) = t8;
            if (edx != 1u)
            {
                eax = (uint32_t)eax + 0x1cu;
                ecx = (uintptr_t)(((uint32_t *)ecx) + (7));
                edx = (uint32_t)edx - 1u;
                goto L_101c82da;
            }
            eax = (uint32_t)eax + 0x1cu;
            ecx = (uintptr_t)(((uint32_t *)ecx) + (7));
            edx = (uint32_t)edx - 1u;
        E_101c8314:;
            ebx = loc_4;
            ebp = arg_0x4;
        }
    E_101c831c:;
        *out_eax = eax;
        t9 = (uint32_t)(XI_AT(-28) operator_delete(ebx, &pnx_callee_eax, out_ecx));
        eax = t9;
        ecx = ebp;
    }
E_101c832a:;
    self->a_4[0].a_0[0].f_0_4 = edi;
    if (((int32_t)ecx) < ((int32_t)edi))
    {
    E_101c8331:;
        eax = (uint32_t)ecx * 0x1cu;
    L_101c833d:;
    E_101c833d:;
        *(uint32_t *)(eax + self->a_4[0].a_0[0].f_4 + 8) = 0u;
        *(uint32_t *)(eax + self->a_4[0].a_0[0].f_4 + 20) = 0u;
        *(uint32_t *)(eax + self->a_4[0].a_0[0].f_4 + 24) = 0u;
        *(uint32_t *)(eax + self->a_4[0].a_0[0].f_4) = 0xffffffffu;
        *(uintptr_t *)(eax + self->a_4[0].a_0[0].f_4 + 4) = ecx;
        if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)edi))
        {
            eax = (uint32_t)eax + 0x1cu;
            ecx = (uint32_t)ecx + 1u;
            goto L_101c833d;
        }
        eax = (uint32_t)eax + 0x1cu;
    }
E_101c836c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define file_buffer_alloc_and_read(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a11) file_buffer_alloc_and_read(((a0) == 0x101c82c1u ? 1u : (a0) == 0x101c82c9u ? 2u : (a0) == 0x101c82cbu ? 3u : (a0) == 0x101c82d3u ? 4u : (a0) == 0x101c82dau ? 5u : (a0) == 0x101c8314u ? 6u : (a0) == 0x101c831cu ? 7u : (a0) == 0x101c832au ? 8u : (a0) == 0x101c8331u ? 9u : (a0) == 0x101c833du ? 10u : (a0) == 0x101c836cu ? 11u : 0u), (struct o_101c8290_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_101c8290_1 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
