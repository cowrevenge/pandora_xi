/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eef80 */
#define XI_TYPED
#include "gcHnCreateProc_100eef80.h"
#include "sqPlayOnlineStoreHandleNameListCheck_10310018.h"
#include "sqPlayOnlineStoreHandleNameList_1031000d.h"

/* not converted yet: gcLoginSetInfoMationString */
#ifdef XI_JUDGE32
#include "gcLoginSetInfoMationString_100f0000.h"
#define gcLoginSetInfoMationString(a0) ((uintptr_t)(uint32_t)(gcLoginSetInfoMationString)((uint32_t)(uintptr_t)(a0)))
#else
extern uintptr_t gcLoginSetInfoMationString(uintptr_t);
#endif
/* not converted yet: StringPageDestroyAll */
#ifdef XI_JUDGE32
#include "StringPageDestroyAll_10152f20.h"
#ifdef XI_STACK
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t StringPageDestroyAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StringPageDestroyAll(sp, ...) (StringPageDestroyAll)(__VA_ARGS__)
#endif
uintptr_t gcHnCreateProc(uint32_t pnx_entry, struct o_100da750_v902 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_sf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100da750_v902 *)(*out_ecx));
            in_edx = (*out_edx);
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100eef8c;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100da750_v902 *)(*out_ecx));
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100eef8f;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100da750_v902 *)(*out_ecx));
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100eef96;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100da750_v902 *)(*out_ecx));
            in_edx = (*out_edx);
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100eef9d;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100da750_v902 *)(*out_ecx));
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100eefb5;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100da750_v902 *)(*out_ecx));
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100eefb7;
        case 7:
            eax = (*out_eax);
            self = ((struct o_100da750_v902 *)(*out_ecx));
            in_edx = (*out_edx);
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100eefc8;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100da750_v902 *)(*out_ecx));
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ef00a;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100da750_v902 *)(*out_ecx));
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ef015;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100da750_v902 *)(*out_ecx));
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ef017;
        default:
            break;
    }
    if ((*((uintptr_t *)arg1)) == 0)
    {
        goto L_100eefc8;
    }
    eax = *((uintptr_t *)arg1);
E_100eef8c:;
    if (eax == 1u)
    {
        goto L_100eef9d;
    }
    eax = (uint32_t)eax - 1u;
E_100eef8f:;
    if (eax != 1u)
    {
        goto L_100ef017;
    }
E_100eef96:;
    *out_esi = in_esi;
    return 1u;
L_100eef9d:;
E_100eef9d:;
    t1 = ((struct o_100e19a0_v0 *)g_104df770)->f_136a8;
    *out_eax = g_104df770;
    t2 = g_104df770;
    t3 = sqPlayOnlineStoreHandleNameListCheck((void *)((struct o_100da750_v902 *)(*out_ecx)), (*out_edx));
    if (t3 == 0)
    {
        goto L_100ef017;
    }
    eax = t3;
    sf = ((int32_t)t3) < 0;
E_100eefb5:;
    if (!sf)
    {
        goto L_100ef015;
    }
E_100eefb7:;
    ((struct o_100e19a0_v0 *)g_104df770)->f_136ac = eax;
    *out_esi = in_esi;
    return 0xffffffffu;
L_100eefc8:;
E_100eefc8:;
    t4 = g_104df770;
    ((struct o_100e19a0_v0 *)t4)->f_136ac = 0u;
    *out_eax = t4;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t5 = StringPageDestroyAll(-16, (uintptr_t)((struct o_100da750_v902 *)(*out_ecx)), 0x1bu, (*out_edx), 8u, 0x1bu, &pnx_callee_eax, out_ecx, out_edx);
    t6 = (uintptr_t)((struct o_100da750_v902 *)(*out_ecx));
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = ((uint32_t)gcLoginSetInfoMationString(t5));
    t9 = (uintptr_t)((struct o_100da750_v902 *)(*out_ecx));
    t10 = (*out_edx);
    t11 = sqPlayOnlineStoreHandleNameList((void *)((struct o_100da750_v902 *)(*out_ecx)), (*out_edx));
    ((struct o_100e19a0_v0 *)g_104df770)->f_136a8 = t11;
    if (((int32_t)((struct o_100e19a0_v0 *)g_104df770)->f_136a8) >= 0)
    {
        goto L_100ef015;
    }
    eax = ((struct o_100e19a0_v0 *)g_104df770)->f_136a8;
    ecx = g_104df770;
E_100ef00a:;
    ((struct o_100ed760_v4 *)ecx)->f_136ac = eax;
    *out_esi = in_esi;
    return 0xffffffffu;
L_100ef015:;
E_100ef015:;
    *((uintptr_t *)arg1) = (uint32_t)((uint32_t)(*((uintptr_t *)arg1)) + 1u);
L_100ef017:;
E_100ef017:;
    *out_esi = in_esi;
    return 0u;
}

#undef gcLoginSetInfoMationString
#undef StringPageDestroyAll
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcHnCreateProc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) gcHnCreateProc(((a0) == 0x100eef8cu ? 1u : (a0) == 0x100eef8fu ? 2u : (a0) == 0x100eef96u ? 3u : (a0) == 0x100eef9du ? 4u : (a0) == 0x100eefb5u ? 5u : (a0) == 0x100eefb7u ? 6u : (a0) == 0x100eefc8u ? 7u : (a0) == 0x100ef00au ? 8u : (a0) == 0x100ef015u ? 9u : (a0) == 0x100ef017u ? 10u : 0u), (struct o_100da750_v902 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
