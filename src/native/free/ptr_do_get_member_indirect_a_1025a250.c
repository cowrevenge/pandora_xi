/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025a250 */
#define XI_TYPED
#include "ptr_do_get_member_indirect_a_1025a250.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgTextSubE_get_member_indirect_10258900.h"
#include "DmsgTextSubE_get_member_indirect_a_10258920.h"
#include "KaBuffData_ctor_1018d2b0.h"
#include "ptr_is_null_wrapper_1025a200.h"

uintptr_t ptr_do_get_member_indirect_a(uint32_t pnx_entry, struct o_10259820_0 *self, struct x_FsWordEntry *arg1, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10259820_0 *machine_ebx, uint32_t machine_edi, struct o_1025a250_9 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    struct o_1025a250_9 *t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1025a264;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1025a2b0;
        default:
            break;
    }
E_1025a250:;
    t1 = ((struct o_1025a250_9 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x24u), out_eax, &pnx_callee_ecx, out_edx)));
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = t2;
        goto L_1025a2b0;
    }
    eax = (uintptr_t)t1;
    edx = t2;
    esi = (uintptr_t)t1;
E_1025a264:;
    ((struct o_1025a250_v18 *)esi)->f_4 = 0u;
    ((struct o_1025a250_v18 *)esi)->f_8 = 3u;
    ((struct o_1025a250_v18 *)esi)->f_0 = (uintptr_t)c_1033cecc;
    *out_eax = eax;
    *out_edx = edx;
    t3 = (DmsgTextSubE_get_member_indirect((struct o_1000be50_v51 *)arg1, out_eax), (uint32_t)(*out_eax));
    t4 = (uint32_t)(*out_edx);
    ((struct o_1025a250_v18 *)esi)->f_c = t3;
    *out_edx = t4;
    t5 = (uint32_t)(DmsgTextSubE_get_member_indirect_a((struct o_10028cd0_v255 *)arg1, out_eax), (*out_eax));
    t6 = (uint32_t)(*out_edx);
    ((struct o_1025a250_v18 *)esi)->f_10 = t5;
    *out_edx = t6;
    t7 = ((XI_AT(-16) KaBuffData_ctor((uintptr_t)(&((struct o_1025a250_v18 *)esi)->p_14), out_eax, out_edx)), (*out_eax));
    t8 = (uint32_t)(*out_edx);
    ((struct o_1025a250_v18 *)esi)->f_20 = (uintptr_t)arg1;
    ((struct o_1025a250_v18 *)esi)->f_0 = (uintptr_t)c_1033ced0;
    *out_edx = t8;
    t9 = (XI_AT(-16) ptr_is_null_wrapper(0u, (struct o_10259340_1 *)self, (struct o_100141c0_0 *)((struct o_1025a250_v18 *)esi), (struct o_1025a200_3 *)eax, in_edi, edx, (uintptr_t)((struct o_1025a250_v18 *)esi), in_edi, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t10 = (uint32_t)(*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t10;
    return t9;
L_1025a2b0:;
E_1025a2b0:;
    *out_eax = eax;
    *out_edx = edx;
    t11 = (XI_AT(-16) ptr_is_null_wrapper(0u, (struct o_10259340_1 *)self, 0, (struct o_1025a200_3 *)eax, in_edi, edx, esi, in_edi, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t12 = (uint32_t)(*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t12;
    return t11;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define ptr_do_get_member_indirect_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a10) ptr_do_get_member_indirect_a(((a0) == 0x1025a264u ? 1u : (a0) == 0x1025a2b0u ? 2u : 0u), (struct o_10259820_0 *)(uintptr_t)(a1), (struct x_FsWordEntry *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (struct o_10259820_0 *)(uintptr_t)(a7), (a8), (struct o_1025a250_9 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
