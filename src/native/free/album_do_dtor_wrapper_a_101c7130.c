/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c7130 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "album_do_dtor_wrapper_a_101c7130.h"
#include "YkBitmap_dtor_wrapper_a_101c71a0.h"
#include "album_do_dtor_101c70d0.h"

uint32_t album_do_dtor_wrapper_a(uint32_t pnx_entry, struct o_101c7130_1 *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t machine_ebp, uint32_t machine_ebx, struct o_101c7130_1 *machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uint32_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10003710_t3 *)(uintptr_t)(xi_my + (4)))
#define arg_at_8 (*(uint32_t *)(uintptr_t)(xi_my + (8)))
#else
    _Alignas(16) unsigned char xi_block[144];
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define arg_at_4 (*(struct o_10003710_t3 *)(uintptr_t)(xi_block + XI_BY(32, 64)))
#define arg_at_8 (*(uint32_t *)(uintptr_t)(xi_block + XI_BY(36, 72)))
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
    arg_at_8 = (uint32_t)arg_0x8;
    arg_at_8 = (uint32_t)arg_0x8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c713e;
        case 2:
            eax = (*out_eax);
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c7143;
        case 3:
            eax = (*out_eax);
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c714c;
        case 4:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101c7150;
        case 5:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_101c715d;
        case 6:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_101c7163;
        case 7:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101c716b;
        case 8:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_101c7177;
        case 9:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_101c7185;
        case 10:
            eax = (*out_eax);
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c718e;
        default:
            break;
    }
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_ebp;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    if (((int32_t)arg_0x4) < 0)
    {
        goto L_101c718e;
    }
    ebp = arg_0x4;
E_101c713e:;
    if (((int32_t)ebp) >= 2)
    {
        goto L_101c718e;
    }
E_101c7143:;
    if (((int32_t)self->f_4) <= 0)
    {
        edx = in_edx;
        loc_4 = in_ebx;
        loc_8 = in_ebp;
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_101c716b;
    }
E_101c714c:;
    edx = in_edx;
    ebx = arg_0xc;
    esi = 0u;
    loc_4 = in_ebx;
    loc_8 = in_ebp;
    loc_c = in_esi;
    loc_10 = in_edi;
L_101c7150:;
E_101c7150:;
    l_14.f_0 = (uintptr_t)(&arg_at_4);
    l_18.f_0 = (uint32_t)esi;
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t1 = (YkBitmap_dtor_wrapper_a(esi, (struct o_100013c0_t3 *)(&arg_at_4), &pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
E_101c715d:;
    if ((uint32_t)arg_0x4 > ebx)
    {
        goto L_101c7177;
    }
E_101c7163:;
    if (((int32_t)(((uint32_t)esi) + 1u)) < ((int32_t)self->f_4))
    {
        esi = ((uint32_t)esi) + 1u;
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        goto L_101c7150;
    }
    loc_4 = l_4.f_0;
    loc_8 = l_8.f_0;
    loc_c = l_c.f_0;
    loc_10 = l_10.f_0;
L_101c716b:;
E_101c716b:;
    *out_ebx = loc_4;
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_ebp = loc_8;
    *out_edx = (uint32_t)edx;
    return 3u;
L_101c7177:;
E_101c7177:;
    t3 = arg_0x8;
    l_14.f_0 = t3;
    l_18.f_0 = (uint32_t)ebp;
    l_1c.f_0 = (uint32_t)esi;
    *out_ebx = ebx;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
        (XI_AT(-32) album_do_dtor(0u, (struct o_10003710_v59 *)self, esi, ebp, t3, (uint32_t)(*out_ebp), (uint32_t)(*out_esi), &pnx_callee_eax, &reg_ecx, out_edx));
    }
    t4 = (*out_edx);
    edx = t4;
E_101c7185:;
    *out_ebx = l_4.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_8.f_0;
    *out_edx = edx;
    return 0u;
L_101c718e:;
E_101c718e:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 2u;
}

#undef arg_at_4
#undef arg_at_8
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define album_do_dtor_wrapper_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a11) album_do_dtor_wrapper_a(((a0) == 0x101c713eu ? 1u : (a0) == 0x101c7143u ? 2u : (a0) == 0x101c714cu ? 3u : (a0) == 0x101c7150u ? 4u : (a0) == 0x101c715du ? 5u : (a0) == 0x101c7163u ? 6u : (a0) == 0x101c716bu ? 7u : (a0) == 0x101c7177u ? 8u : (a0) == 0x101c7185u ? 9u : (a0) == 0x101c718eu ? 10u : 0u), (struct o_101c7130_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (struct o_101c7130_1 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
