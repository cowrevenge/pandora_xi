/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10251340 */
#define XI_TYPED
#include "StAvatar_UpdateFlag2_10251340.h"

/* not converted yet: Mdl_GetEntryWord0 */
#ifdef XI_JUDGE32
#include "Mdl_GetEntryWord0_1026f7d0.h"
#define Mdl_GetEntryWord0(a0, a1, a2, a3) (Mdl_GetEntryWord0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void Mdl_GetEntryWord0(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: Mdl_SetChannelActive */
#ifdef XI_JUDGE32
#include "Mdl_SetChannelActive_1026f920.h"
#ifdef XI_STACK
#define Mdl_SetChannelActive(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) (Mdl_SetChannelActive)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define Mdl_SetChannelActive(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) (Mdl_SetChannelActive)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void Mdl_SetChannelActive(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define Mdl_SetChannelActive(sp, ...) (Mdl_SetChannelActive)(__VA_ARGS__)
#endif
uintptr_t StAvatar_UpdateFlag2(uint32_t pnx_entry, uintptr_t in_esi, struct o_102505a0_v166 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10010020_4 l_8;
    struct o_10010020_4 l_4;
    struct o_10001e70_v187 a_4;
    a_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t esi;
    uintptr_t t1;
    struct o_1024d6d0_v37 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10251349;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1025134e;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = (uintptr_t)machine_esi;
            goto E_1025135e;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = (uintptr_t)machine_esi;
            goto E_1025136c;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = (uintptr_t)machine_esi;
            goto E_10251379;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = (uintptr_t)machine_esi;
            goto E_10251381;
        case 7:
            ecx = (*out_ecx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10251389;
        default:
            break;
    }
    l_4.f_0 = in_esi;
    if (arg_0x4 == 0)
    {
        goto L_10251389;
    }
    esi = arg_0x4;
E_10251349:;
    if ((((struct o_1024fee0_v84 *)esi)->f_0_1 & 0x10u) == 0u)
    {
        goto L_10251389;
    }
E_1025134e:;
    t1 = arg_0x8;
    l_8.f_0 = t1;
    l_c.f_0 = 4u;
    t2 = ((struct o_10251340_v25 *)esi)->f_c;
    l_10.f_0 = (uintptr_t)t2;
    {
        pnx_callee_eax = (*out_eax);
        (Mdl_SetChannelActive(-20, 0x0u, (uintptr_t)t2, (uintptr_t)t2, 4u, t1, (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, &reg_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t3 = (*out_ecx);
    ecx = t3;
E_1025135e:;
    l_14.f_0 = (uintptr_t)(&a_4);
    t4 = ((struct o_10251340_v39 *)esi)->f_c;
    l_18.f_0 = t4;
    *out_eax = t4;
    t5 = (Mdl_GetEntryWord0(t4, (uintptr_t)(&a_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    eax = t5;
E_1025136c:;
    if ((((uint8_t)arg_0x4) & 2u) == 0u)
    {
        eax = ((struct o_10251340_v48 *)esi)->f_0;
        goto L_10251381;
    }
    eax = ((struct o_10251340_v48 *)esi)->f_0;
E_10251379:;
    t6 = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 2u));
    ((struct o_10251340_v52 *)esi)->f_0 = t6;
    *out_esi = l_4.f_0;
    return 0u;
L_10251381:;
E_10251381:;
    t7 = ((uint32_t)eax & 0xffffff00u) | ((uint32_t)eax & 0xfdu);
    ((struct o_10251340_v52 *)esi)->f_0 = t7;
    *out_esi = l_4.f_0;
    return 0u;
L_10251389:;
E_10251389:;
    *out_esi = in_esi;
    return 0xffffffffu;
}

#undef Mdl_GetEntryWord0
#undef Mdl_SetChannelActive
#undef a_4
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_UpdateFlag2(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a3) StAvatar_UpdateFlag2(((a0) == 0x10251349u ? 1u : (a0) == 0x1025134eu ? 2u : (a0) == 0x1025135eu ? 3u : (a0) == 0x1025136cu ? 4u : (a0) == 0x10251379u ? 5u : (a0) == 0x10251381u ? 6u : (a0) == 0x10251389u ? 7u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_102505a0_v166 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
