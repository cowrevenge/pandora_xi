/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10019280 */
#define XI_TYPED
#include "CXiTimer_do_ctor_10019280.h"
#include "CXiTimer_CXiTimer_ctor_10019210.h"
#include "CXiTimer_CXiTimer_start_high_resolution_10019300.h"

uintptr_t CXiTimer_do_ctor(uint32_t pnx_entry, struct o_10019280_1 *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10019280_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    uintptr_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_1001928b;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1001929c;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_100192c2;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_100192c9;
        default:
            break;
    }
    l_c.f_0 = in_esi;
    *out_edx = in_edx;
    CXiTimer_CXiTimer_ctor((struct o_10019210_0 *)self);
    t1 = (uint32_t)(*out_ecx);
    t2 = (uint32_t)(*out_edx);
    ecx = t1;
    edx = t2;
E_1001928b:;
    self->f_0 = (uintptr_t)c_1032a0c4;
    l_10.f_0 = (uintptr_t)(&l_8);
    XI_CALL_AT(-12, (uintptr_t)g_103292ec, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&l_8));
E_1001929c:;
    t3 = l_8;
    t4 = l_4.f_0;
    self->f_10 = t3;
    self->f_40 = 0u;
    self->f_44 = 0u;
    self->f_50 = 0u;
    self->f_54 = 0u;
    self->f_14 = t4;
    l_10.f_0 = (uintptr_t)(&self->a_18[2]);
    *out_eax = (uintptr_t)(&self->a_18[2]);
    *out_edx = t4;
    t5 = XI_CALL_AT(-12, (uintptr_t)g_103291ac, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&self->a_18[2]));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_100192c2:;
    (XI_AT(-16) CXiTimer_CXiTimer_start_high_resolution(0u, (struct o_10019300_1 *)self, reg_ebx, reg_edi, (*out_esi), (struct o_10019300_1 *)(*out_esi), &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi));
    t7 = (*out_edx);
    edx = t7;
E_100192c9:;
    *out_esi = l_c.f_0;
    *out_edx = edx;
    return (uintptr_t)self;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiTimer_do_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) CXiTimer_do_ctor(((a0) == 0x1001928bu ? 1u : (a0) == 0x1001929cu ? 2u : (a0) == 0x100192c2u ? 3u : (a0) == 0x100192c9u ? 4u : 0u), (struct o_10019280_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (struct o_10019280_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
