/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102671d0 */
#define XI_TYPED
#include "CUnknown_dtor_102671d0.h"
#include "CBaseObject_dtor_10265980.h"
#include "CUnknown_release_inner_10266b90.h"

void CUnknown_dtor(uint32_t pnx_entry, uintptr_t self, uint32_t in_edx, uint32_t in_esi, uintptr_t *in_fs_base, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    uint32_t l_4;
#endif
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t loc_c;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            loc_c = l_c;
            goto E_102671ed;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            loc_c = l_c;
            goto E_102671f2;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            loc_c = l_c;
            goto E_102671f4;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_1026721b;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_1026721f;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10267224;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10267226;
        default:
            break;
    }
E_102671d0:;
    l_4 = 0xffffffffu;
    l_8 = (uintptr_t)c_10327e78;
    l_c = *in_fs_base;
    t1 = *in_fs_base;
    *in_fs_base = (uintptr_t)(&l_c);
    l_10 = self;
    if (self == 8u)
    {
        loc_c = t1;
    E_102671f2:;
        eax = 0u;
    }
    else
    {
        loc_c = t1;
    E_102671ed:;
        eax = (uint32_t)(self - 4u);
    }
E_102671f4:;
    l_14 = in_esi;
    l_10 = (uint32_t)(eax + 4u);
    l_4 = 0u;
    *out_eax = eax;
    t2 = (CUnknown_release_inner(eax + 0x10u, eax, out_ecx, out_edx), 0u);
    t3 = (uint32_t)(*out_edx);
    l_4 = 0xffffffffu;
    if (eax == 0u)
    {
        eax = t2;
        edx = t3;
        goto L_10267224;
    }
    edx = t3;
    esi = eax + 4u;
    eax = t2;
E_1026721b:;
    if (esi == 0u)
    {
        goto L_10267224;
    }
E_1026721f:;
    ecx = esi + 4u;
L_10267226:;
E_10267226:;
    ((XI_AT(-24) CBaseObject_dtor(((void *)ecx), edx, out_ecx, out_edx)), 0u);
    t4 = l_c;
    t5 = l_14;
    *in_fs_base = t4;
    *out_esi = t5;
    return;
L_10267224:;
E_10267224:;
    ecx = 0u;
    goto L_10267226;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CUnknown_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) CUnknown_dtor(((a0) == 0x102671edu ? 1u : (a0) == 0x102671f2u ? 2u : (a0) == 0x102671f4u ? 3u : (a0) == 0x1026721bu ? 4u : (a0) == 0x1026721fu ? 5u : (a0) == 0x10267224u ? 6u : (a0) == 0x10267226u ? 7u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
