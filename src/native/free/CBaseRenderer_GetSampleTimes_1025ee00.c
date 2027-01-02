/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025ee00 */
#define XI_TYPED
#include "CBaseRenderer_GetSampleTimes_1025ee00.h"

uintptr_t CBaseRenderer_GetSampleTimes(uint32_t pnx_entry, struct o_1025ee00_1 *self, struct o_10028cd0_v255 **arg1, struct o_10056160_v50 *arg2, struct o_10056160_v50 *arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_sf, struct o_1025ee00_1 *machine_ebx, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uint32_t edx;
    uint32_t of;
    uint32_t sf;
    struct o_10028cd0_v255 *t1;
    uintptr_t t2;
    uint32_t t3;
    struct o_10057fb0_v25993 *t4;
    uintptr_t t5;
    uint32_t t6;
    switch (pnx_entry)
    {
        case 1:
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025ee1f;
        case 2:
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025ee29;
        case 3:
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025ee2b;
        case 4:
            edx = (uint32_t)(*out_edx);
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025ee33;
        case 5:
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025ee3f;
        case 6:
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025ee46;
        case 7:
            edx = (uint32_t)(*out_edx);
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025ee57;
        default:
            break;
    }
    *out_eax = (uintptr_t)(*arg1);
    *out_edx = in_edx;
    t1 = *arg1;
    t2 = XI_CALL_AT(-16, (uintptr_t)t1->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3);
    t3 = (uint32_t)(*out_edx);
    if (((int32_t)t2) < 0)
    {
        edx = t3;
        goto L_1025ee57;
    }
    edx = t3;
E_1025ee1f:;
    if (((int32_t)arg3->f_4) > ((int32_t)arg2->f_4))
    {
        goto L_1025ee3f;
    }
    sf = ((int32_t)(arg3->f_4 - arg2->f_4)) < 0;
    of = ((arg3->f_4 ^ arg2->f_4) & (arg3->f_4 ^ (arg3->f_4 - arg2->f_4))) >> 0x1fu;
E_1025ee29:;
    if (sf != of)
    {
        goto L_1025ee33;
    }
E_1025ee2b:;
    if (arg3->f_0 >= arg2->f_0)
    {
        edx = arg3->f_0;
        goto L_1025ee3f;
    }
    edx = arg3->f_0;
L_1025ee33:;
E_1025ee33:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0x80040228u;
L_1025ee3f:;
E_1025ee3f:;
    if (self->f_18 == 0)
    {
        goto L_1025ee57;
    }
E_1025ee46:;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = edx;
    t4 = self->f_0;
    t5 = XI_CALL_AT(-16, (uintptr_t)t4->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3);
    t6 = (uint32_t)(*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t6;
    return t5;
L_1025ee57:;
E_1025ee57:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0u;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_GetSampleTimes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a13) CBaseRenderer_GetSampleTimes(((a0) == 0x1025ee1fu ? 1u : (a0) == 0x1025ee29u ? 2u : (a0) == 0x1025ee2bu ? 3u : (a0) == 0x1025ee33u ? 4u : (a0) == 0x1025ee3fu ? 5u : (a0) == 0x1025ee46u ? 6u : (a0) == 0x1025ee57u ? 7u : 0u), (struct o_1025ee00_1 *)(uintptr_t)(a1), (struct o_10028cd0_v255 **)(uintptr_t)(a2), (struct o_10056160_v50 *)(uintptr_t)(a3), (struct o_10056160_v50 *)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (struct o_1025ee00_1 *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
