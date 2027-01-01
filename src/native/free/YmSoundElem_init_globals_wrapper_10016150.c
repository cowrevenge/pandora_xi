/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10016150 */
#define XI_TYPED
#include "YmSoundElem_init_globals_wrapper_10016150.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: YmSoundElem_YmSoundElem_init_globals */
#ifdef XI_JUDGE32
#include "YmSoundElem_YmSoundElem_init_globals_100355f0.h"
#ifdef XI_STACK
#define YmSoundElem_YmSoundElem_init_globals(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(YmSoundElem_YmSoundElem_init_globals)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#else
#define YmSoundElem_YmSoundElem_init_globals(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(YmSoundElem_YmSoundElem_init_globals)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#endif
#else
extern uintptr_t YmSoundElem_YmSoundElem_init_globals(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmSoundElem_YmSoundElem_init_globals(sp, ...) (YmSoundElem_YmSoundElem_init_globals)(__VA_ARGS__)
#endif
uintptr_t YmSoundElem_init_globals_wrapper(uint32_t pnx_entry, void *self, uintptr_t in_df, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx = in_ebx;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t esi = in_esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10016185;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1001618e;
        default:
            break;
    }
E_10016150:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = g_10329118;
    t2 = XI_CALL_AT(-12, (uintptr_t)t1, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0u, (uintptr_t)0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    t5 = (XI_AT(-20) Allocator_Generic(XI_ROOM(t2), out_eax, out_ecx, out_edx));
    t6 = (uint32_t)(*out_ecx);
    t7 = (uint32_t)(*out_edx);
    *out_edx = t7;
    *out_eax = XI_CALL_AT(-12, (uintptr_t)t1, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t6, (uintptr_t)t2, (uintptr_t)t5);
    t8 = (uint32_t)(*out_ecx);
    t9 = (uint32_t)(*out_edx);
    *out_eax = g_104569a8;
    *out_ecx = t8;
    *out_edx = t9;
    t10 = g_104569a8;
    t11 = YmSoundElem_YmSoundElem_init_globals(-24, 0x0u, t10, t5, in_df, ebx, in_edi, edx, esi, in_edi, esi, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (t5 == 0)
    {
        eax = t11;
        ebx = (t1 & 0xffffff00u) | ((uint8_t)t11);
    }
    else
    {
        eax = t11;
        ecx = t12;
        edx = t13;
        ebx = (t1 & 0xffffff00u) | ((uint8_t)t11);
        esi = t5;
    E_10016185:;
        *out_eax = eax;
        t14 = (XI_AT(-20) operator_delete(esi, out_eax, out_ecx));
        eax = t14;
    }
E_1001618e:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)ebx);
    return eax;
}

#undef YmSoundElem_YmSoundElem_init_globals
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_init_globals_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) YmSoundElem_init_globals_wrapper(((a0) == 0x10016185u ? 1u : (a0) == 0x1001618eu ? 2u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
