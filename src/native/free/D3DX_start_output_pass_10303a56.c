/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10303a56 */
#define XI_TYPED
#include "D3DX_start_output_pass_10303a56.h"

/* not converted yet: D3DX_smoothing_ok */
#ifdef XI_JUDGE32
#include "D3DX_smoothing_ok_10303456.h"
#ifdef XI_STACK
#define D3DX_smoothing_ok(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(D3DX_smoothing_ok)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define D3DX_smoothing_ok(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(D3DX_smoothing_ok)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t D3DX_smoothing_ok(uintptr_t, uintptr_t, uintptr_t *);
#define D3DX_smoothing_ok(sp, ...) (D3DX_smoothing_ok)(__VA_ARGS__)
#endif
uint32_t D3DX_start_output_pass(uint32_t pnx_entry, struct o_10303a56_1 *arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_100dc0a0_3 *machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uintptr_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (uint32_t)(*out_eax);
            in_edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10303a68;
        case 2:
            in_eax = (uint32_t)(*out_eax);
            in_edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10303a6e;
        case 3:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10303a73;
        case 4:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10303a77;
        case 5:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10303a80;
        case 6:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10303a87;
        default:
            break;
    }
    t1 = arg1->f_184->f_10;
    if (t1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        edi = (uintptr_t)arg1->f_184;
    E_10303a68:;
        t2 = arg1->f_49;
        if (((uint8_t)t2) == 0u)
        {
            eax = in_eax;
            edx = in_edx;
            goto L_10303a80;
        }
    E_10303a6e:;
        *out_esi = (uintptr_t)arg1;
        *out_eax = in_eax;
        t3 = ((uint32_t)D3DX_smoothing_ok(-12, (uint32_t)(*out_eax), (*out_esi), &pnx_callee_eax));
        t4 = (uint32_t)(*out_edx);
        eax = t3;
        edx = t4;
    E_10303a73:;
        if (((uint8_t)eax) == 0u)
        {
            goto L_10303a80;
        }
    E_10303a77:;
        ((struct o_102613c0_v66 *)edi)->f_c = (uintptr_t)c_10303539;
    }
L_10303a87:;
E_10303a87:;
    t5 = arg1->f_88;
    arg1->f_88 = 0u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_10303a80:;
E_10303a80:;
    ((struct o_102613c0_v66 *)edi)->f_c = (uintptr_t)c_103032f0;
    goto L_10303a87;
    return 0u;
}

#undef D3DX_smoothing_ok
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_start_output_pass(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) D3DX_start_output_pass(((a0) == 0x10303a68u ? 1u : (a0) == 0x10303a6eu ? 2u : (a0) == 0x10303a73u ? 3u : (a0) == 0x10303a77u ? 4u : (a0) == 0x10303a80u ? 5u : (a0) == 0x10303a87u ? 6u : 0u), (struct o_10303a56_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (struct o_100dc0a0_3 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
