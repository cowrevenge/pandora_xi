/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e6892 */
#define XI_TYPED
#include "CD3DXCodecYUV_dtor_102e6892.h"
#include "CD3DXCodecYUV_Commit_102e55b1.h"
#include "CD3DXCodec_dtor_102e1799.h"
#include "operator_delete_10311bf0.h"

void CD3DXCodecYUV_dtor(struct o_102e6892_0 *self, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    l_8.f_0 = 0xffffffffu;
    l_c.f_0 = (uintptr_t)c_10328323;
    l_10.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_10);
    l_4.f_0 = in_ebp;
    l_14.f_0 = 0x102e689cu;
    l_14.f_0 = (uintptr_t)self;
    l_18.f_0 = in_esi;
    l_14.f_0 = (uintptr_t)self;
    self->f_0 = (struct o_10025260_v42 *)c_1034619c;
    l_8.f_0 = 0u;
    *out_edx = in_edx;
    CD3DXCodecYUV_Commit((struct o_102e55b1_0 *)self, pnx_callee_st, &pnx_callee_top, 0x27fu);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (self->f_106c == 0)
    {
        eax = (uintptr_t)self->f_106c;
        edx = t3;
    }
    else
    {
        eax = (uintptr_t)self->f_106c;
        ecx = t2;
        edx = t3;
        l_1c.f_0 = eax;
        *out_eax = eax;
        t4 = (uint32_t)(XI_AT(-32) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t5 = (uint32_t)(*out_edx);
        eax = t4;
        edx = t5;
    }
    l_8.f_0 = 0xffffffffu;
    {
        *out_edx = edx;
        (XI_AT(-28) CD3DXCodec_dtor((struct o_102e1799_0 *)self, (*out_eax), out_edx));
    }
    t6 = l_10.f_0;
    in_fs_base->f_0 = t6;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXCodecYUV_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) CD3DXCodecYUV_dtor((struct o_102e6892_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (struct o_10005a40_v6732 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
