/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10267b60 */
#define XI_TYPED
#include "CRendererPosPassThru_dtor_10267b60.h"
#include "CBaseObject_dtor_10265980.h"
#include "CUnknown_release_inner_10266b90.h"

void CRendererPosPassThru_dtor(uintptr_t self, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t reg_ecx = self;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327eb8;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_10.f_0 = self;
    l_14.f_0 = in_esi;
    l_18.f_0 = self + 0x14u;
    *out_edx = in_edx;
    XI_CALL_AT(-20, (uintptr_t)g_103292f4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(self + 0x14u));
    t2 = (uint32_t)(*out_edx);
    if (self == 8u)
    {
        edx = t2;
        eax = 0u;
    }
    else
    {
        edx = t2;
        eax = self - 4u;
    }
    l_10.f_0 = (uint32_t)(((uint32_t)eax) + 4u);
    l_4.f_0 = 0u;
    *out_eax = (uint32_t)eax;
    t3 = CUnknown_release_inner(((uint32_t)eax) + 0x10u, (*out_eax), &reg_ecx, out_edx);
    l_4.f_0 = 0xffffffffu;
    if (((uint32_t)eax) == 0u)
    {
        edx = (uint32_t)eax;
        eax = t3;
        goto L_10267bc0;
    }
    edx = (uint32_t)eax;
    esi = ((uint32_t)eax) + 4u;
    eax = t3;
    if (esi == 0u)
    {
        goto L_10267bc0;
    }
    ecx = esi + 4u;
L_10267bc2:;
    (XI_AT(-24) CBaseObject_dtor(((void *)ecx), edx, &reg_ecx, out_edx));
    t4 = l_c.f_0;
    t5 = l_14.f_0;
    in_fs_base->f_0 = t4;
    *out_esi = t5;
    return;
L_10267bc0:;
    ecx = 0u;
    goto L_10267bc2;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CRendererPosPassThru_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) CRendererPosPassThru_dtor((uintptr_t)(uintptr_t)(a0), (a1), (a2), (struct o_10005a40_v6732 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
