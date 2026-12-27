/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10267b60 */
#define XI_TYPED
#include "CRendererPosPassThru_dtor_10267b60.h"
#include "CBaseObject_dtor_10265980.h"
#include "CUnknown_release_inner_10266b90.h"

void CRendererPosPassThru_dtor(uintptr_t self, uint32_t in_edx, uint32_t in_esi, uintptr_t *in_fs_base, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_18;
    uint32_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    l_4 = 0xffffffffu;
    l_8 = (uintptr_t)c_10327eb8;
    l_c = *in_fs_base;
    t1 = *in_fs_base;
    *in_fs_base = (uintptr_t)(&l_c);
    l_10 = self;
    l_14 = in_esi;
    l_18 = self + 0x14u;
    *out_edx = in_edx;
    XI_CALL_AT(28, (uintptr_t)g_103292f4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)(self + 0x14u));
    t2 = (uint32_t)(*out_edx);
    if (self == 8u)
    {
        edx = t2;
        eax = 0u;
    }
    else
    {
        edx = t2;
        eax = (uint32_t)(self - 4u);
    }
    l_10 = (uint32_t)(eax + 4u);
    l_4 = 0u;
    *out_eax = eax;
    t3 = (CUnknown_release_inner(eax + 0x10u, eax, &pnx_callee_ecx, out_edx), 0u);
    l_4 = 0xffffffffu;
    if (eax == 0u)
    {
        edx = eax;
        eax = t3;
        goto L_10267bc0;
    }
    edx = eax;
    esi = eax + 4u;
    eax = t3;
    if (esi == 0u)
    {
        goto L_10267bc0;
    }
    ecx = esi + 4u;
L_10267bc2:;
    ((XI_AT(-24) CBaseObject_dtor(((void *)ecx), edx, &pnx_callee_ecx, out_edx)), 0u);
    t4 = l_c;
    t5 = l_14;
    *in_fs_base = t4;
    *out_esi = t5;
    return;
L_10267bc0:;
    ecx = 0u;
    goto L_10267bc2;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CRendererPosPassThru_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) CRendererPosPassThru_dtor((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
