/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e1a70 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndCombine_IsSelected_shared_step_101e1a70.h"
#include "YkWndCombine_Recv_inner_step_shared_step_101e1c90.h"
#include "YkWndCombine_do_DatEntryCtor_101e2490.h"

void YkWndCombine_IsSelected_shared_step(uint32_t pnx_entry, struct o_101e1a70_1 *self, uintptr_t in_df, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_101e1a70_1 *machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_n22435 *)(uintptr_t)(xi_my + (-32)))
#else
    _Alignas(16) unsigned char xi_block[184];
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_20 (*(struct o_n22435 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uint32_t loc_2c;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            goto E_101e1a8c;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e1aaf;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e1ab7;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e1acd;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e1ad3;
        default:
            break;
    }
    l_24.f_0 = in_ebx;
    l_28.f_0 = in_esi;
    l_2c.f_0 = in_edi;
    self->f_0 = 0;
    edi = (uintptr_t)(&self->a_4[0]);
    eax = 0u;
    ecx = 0x5au;
    while ((uint32_t)ecx)
    {
        ((struct o_101e1a70_v33 *)edi)->a_0[0].f_0_4 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    edx = in_edx;
    esi = 0u;
    loc_24 = in_ebx;
    loc_28 = in_esi;
    loc_2c = in_edi;
L_101e1a8c:;
E_101e1a8c:;
    l_20.f_0 = 0u;
    edi = (uintptr_t)(((struct o_n22434 *)&l_20.a_4[0]));
    eax = 0u;
    ecx = 7u;
    while ((uint32_t)ecx)
    {
        ((struct o_101e1a70_v33 *)edi)->a_0[0].f_0_4 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_30.f_0 = esi;
    *out_ebx = (uintptr_t)self;
    *out_eax = eax;
    *out_edx = edx;
    t1 = (XI_AT(-52) YkWndCombine_do_DatEntryCtor((void *)(&l_20), esi, 0u, 0u, in_df, reg_ebp, (*out_ebx), (uint32_t)(*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx));
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        edx = t2;
    }
    else
    {
        edx = t2;
    E_101e1aaf:;
        if (((struct o_100013c0_t3 *)&l_20.a_4[0].f_18)->f_0 != 0u)
        {
        E_101e1ab7:;
            l_30.f_0 = 1u;
            l_34.f_0 = (uintptr_t)(&l_20);
            l_20.f_0 = 2u;
            *out_ebx = (uintptr_t)self;
            (XI_AT(-56) YkWndCombine_Recv_inner_step_shared_step(0u, (struct o_101e1b40_0 *)self, (struct o_101e1b10_v8 *)(&l_20), 1u, (uint32_t)(*out_eax), (*out_edi), edx, (*out_esi), (struct o_101e1b40_0 *)(*out_esi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t3 = (*out_edx);
            edx = t3;
        }
    }
E_101e1acd:;
    if (((int32_t)((uint32_t)esi + 1u)) < 10)
    {
        esi = (uint32_t)esi + 1u;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
        goto L_101e1a8c;
    }
E_101e1ad3:;
    *out_ebx = l_24.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    return;
}

#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_IsSelected_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a10) YkWndCombine_IsSelected_shared_step(((a0) == 0x101e1a8cu ? 1u : (a0) == 0x101e1aafu ? 2u : (a0) == 0x101e1ab7u ? 3u : (a0) == 0x101e1acdu ? 4u : (a0) == 0x101e1ad3u ? 5u : 0u), (struct o_101e1a70_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_101e1a70_1 *)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
