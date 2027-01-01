/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f838c */
#define XI_TYPED
#include "D3DX_png_handle_IEND_102f838c.h"
#include "D3DX_png_error_102ef234.h"
#include "D3DX_png_warning_102ef252.h"

void D3DX_png_handle_IEND(uint32_t pnx_entry, void *self, struct o_102f838c_2 *arg1, uint32_t arg3, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102f8398;
        case 2:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_102f839c;
        case 3:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102f83b0;
        case 4:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102f83bb;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102f83c8;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102f83d4;
        default:
            break;
    }
E_102f838c:;
    if (!((uint32_t)arg1->f_58 & 1u))
    {
        eax = arg1->f_58;
        goto L_102f839c;
    }
    eax = arg1->f_58;
E_102f8398:;
    if (((uint32_t)eax & 4u) != 0u)
    {
        goto L_102f83b0;
    }
L_102f839c:;
E_102f839c:;
    *out_esi = (uintptr_t)arg1;
    *out_eax = ((XI_AT(-16) D3DX_png_error(0u, self, (struct o_102ef234_2 *)arg1, (uintptr_t)(&g_10348b88), in_edx, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    XI_TRAP(0x2f83a2u, "no way on");
L_102f83b0:;
E_102f83b0:;
    arg1->f_58 = (uint32_t)((uint32_t)arg1->f_58 | 0x18u);
    if (arg3 == 0u)
    {
        ecx = (uintptr_t)self;
        edx = (uint32_t)in_edx;
    }
    else
    {
    E_102f83bb:;
        *out_eax = (uint32_t)eax;
        t1 = ((XI_AT(-16) D3DX_png_warning(0u, (struct o_102ef252_1 *)arg1, (uintptr_t)(&g_10348b6c), (*out_eax), in_edx, out_edx)), 0u);
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        ecx = (uintptr_t)(&g_10348b6c);
        edx = t2;
    }
E_102f83c8:;
    *out_eax = XI_CALL_AT(-4, (uintptr_t)c_102f7fe0, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)(*out_ecx), (uintptr_t)edx, 2u, (uintptr_t)arg1, (uintptr_t)arg3);
    t3 = (uint32_t)(*out_edx);
    edx = t3;
E_102f83d4:;
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_handle_IEND(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) D3DX_png_handle_IEND(((a0) == 0x102f8398u ? 1u : (a0) == 0x102f839cu ? 2u : (a0) == 0x102f83b0u ? 3u : (a0) == 0x102f83bbu ? 4u : (a0) == 0x102f83c8u ? 5u : (a0) == 0x102f83d4u ? 6u : 0u), (void *)(uintptr_t)(a1), (struct o_102f838c_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
