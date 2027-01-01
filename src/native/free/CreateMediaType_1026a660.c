/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026a660 */
#define XI_TYPED
#include "CreateMediaType_1026a660.h"
#include "CopyMediaType_1026a6a0.h"

struct o_10262a10_4 *CreateMediaType(uint32_t pnx_entry, void *self, struct o_1025fd40_8 *arg1, uint32_t in_edx, uintptr_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_10262a10_4 *machine_esi, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10262a10_4 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1026a66f;
        case 2:
            eax = (uintptr_t)((struct o_10262a10_4 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1026a673;
        case 3:
            eax = (uintptr_t)((struct o_10262a10_4 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1026a682;
        case 4:
            eax = (uintptr_t)((struct o_10262a10_4 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1026a68f;
        default:
            break;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-4, (uintptr_t)g_103294ac, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0x48u);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 != 0)
    {
        ecx = t2;
        edx = t3;
        esi = t1;
        pf = PARITY((uint8_t)t1);
        zf = t1 == 0;
        sf = ((int32_t)t1) < 0;
        goto L_1026a673;
    }
    eax = t1;
E_1026a66f:;
    *out_esi = in_esi;
    return ((struct o_10262a10_4 *)eax);
L_1026a673:;
E_1026a673:;
    *out_cf = 0u;
    *out_pf = pf;
    *out_af = 0u;
    *out_zf = zf;
    *out_sf = sf;
    *out_of = 0u;
    *out_eax = (uintptr_t)arg1;
    *out_ecx = ecx;
    t4 = (XI_AT(-16) CopyMediaType((struct o_1026a6a0_0 *)((struct o_10262a10_4 *)esi), (uintptr_t)arg1, 0u, edx, &pnx_callee_eax, out_edx));
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    if (((int32_t)t4) >= 0)
    {
        goto L_1026a68f;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
E_1026a682:;
    XI_CALL_AT(-4, (uintptr_t)g_103294a8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)esi);
    *out_esi = in_esi;
    return 0;
L_1026a68f:;
E_1026a68f:;
    *out_esi = in_esi;
    return ((struct o_10262a10_4 *)esi);
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CreateMediaType(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a9) CreateMediaType(((a0) == 0x1026a66fu ? 1u : (a0) == 0x1026a673u ? 2u : (a0) == 0x1026a682u ? 3u : (a0) == 0x1026a68fu ? 4u : 0u), (void *)(uintptr_t)(a1), (struct o_1025fd40_8 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (struct o_10262a10_4 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
