/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018a260 */
#define XI_TYPED
#include "YmCombineWeather_fn_1018a260_1018a260.h"
#include "YmCombineWeather_YmCombineWeather_set_prev_sound_1018a2f0.h"

/* not converted yet: Env_FindNextKey */
#ifdef XI_JUDGE32
#include "Env_FindNextKey_10189f20.h"
#ifdef XI_STACK
#define Env_FindNextKey(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) (Env_FindNextKey)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#else
#define Env_FindNextKey(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) (Env_FindNextKey)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#endif
#else
extern void Env_FindNextKey(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define Env_FindNextKey(sp, ...) (Env_FindNextKey)(__VA_ARGS__)
#endif
void YmCombineWeather_fn_1018a260(uint32_t pnx_entry, struct o_1018a260_1 *self, struct o_1018a260_1 *in_eax, uintptr_t in_edx, uintptr_t in_esi, struct o_1018a260_1 *machine_esi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
    struct o_10004ed0_0 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_1018a260_1 *reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_1018a274;
        case 2:
            self = in_eax;
            edx = (*out_edx);
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_1018a27c;
        case 3:
            self = in_eax;
            edx = (*out_edx);
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_1018a281;
        case 4:
            edx = (*out_edx);
            goto E_1018a289;
        case 5:
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_1018a28c;
        default:
            break;
    }
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_esi;
    t1 = self->f_10;
    l_c.f_0 = t1;
    l_10.f_0 = (uintptr_t)(&l_4);
    *out_edx = in_edx;
    {
        l_c.f_0 = t1;
        pnx_callee_eax = (uintptr_t)reg_eax;
        (Env_FindNextKey(-20, 0x0u, (uintptr_t)self, (uintptr_t)(&l_4), reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t2 = (*out_edx);
    edx = t2;
E_1018a274:;
    if (self == 0)
    {
        goto L_1018a28c;
    }
E_1018a27c:;
    t3 = self->f_0;
    if (t3 == 0)
    {
        goto L_1018a28c;
    }
E_1018a281:;
    l_c.f_0 = (uintptr_t)self;
    {
        pnx_callee_eax = (uintptr_t)reg_eax;
        (YmCombineWeather_YmCombineWeather_set_prev_sound((struct o_1018a2f0_0 *)self, (uintptr_t)self, &pnx_callee_eax), pnx_callee_eax);
    }
E_1018a289:;
    *out_esi = l_8.f_0;
    return;
L_1018a28c:;
E_1018a28c:;
    self->f_35 = (uint8_t)1u;
    *out_esi = l_8.f_0;
    return;
}

#undef Env_FindNextKey
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCombineWeather_fn_1018a260(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) YmCombineWeather_fn_1018a260(((a0) == 0x1018a274u ? 1u : (a0) == 0x1018a27cu ? 2u : (a0) == 0x1018a281u ? 3u : (a0) == 0x1018a289u ? 4u : (a0) == 0x1018a28cu ? 5u : 0u), (struct o_1018a260_1 *)(uintptr_t)(a1), (struct o_1018a260_1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_1018a260_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
