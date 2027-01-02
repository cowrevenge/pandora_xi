/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f6bc2 */
#define XI_TYPED
#include "D3DX_prepare_range_limit_table_102f6bc2.h"

void D3DX_prepare_range_limit_table(uint32_t pnx_entry, void *self, uint32_t in_df, uintptr_t in_eax, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, struct o_102f6bc2_7 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_100013c0_t3 *t1;
    struct o_102f6bc2_v15 *t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_eax = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f6bf1;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_eax = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f6bfc;
        default:
            break;
    }
    *out_eax = (uintptr_t)((struct o_102f6bc2_3 *)in_eax)->f_4;
    t1 = ((struct o_102f6bc2_3 *)in_eax)->f_4;
    t2 = (struct o_102f6bc2_v15 *)XI_CALL_AT(-8, (uintptr_t)t1->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)((struct o_102f6bc2_3 *)in_eax), (uintptr_t)1u, (uintptr_t)0x580u);
    ((struct o_102f6bc2_3 *)in_eax)->f_11c = (uintptr_t)(&t2->p_100);
    edi = (uintptr_t)t2;
    eax = 0u;
    ecx = 0x40u;
    while (ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    edx = (uintptr_t)(&t2->p_100);
L_102f6bf1:;
E_102f6bf1:;
    *(uint8_t *)(eax + edx) = (uint8_t)((uint8_t)eax);
    if (((int32_t)((uint32_t)eax + 1u)) <= 255)
    {
        eax = (uint32_t)eax + 1u;
        goto L_102f6bf1;
    }
    eax = (uint32_t)eax + 1u;
E_102f6bfc:;
    edi = (uint32_t)edx + 0x100u;
    eax = 0xffffffffu;
    ecx = 0x60u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    edi = (uint32_t)edx + 0x280u;
    eax = 0u;
    ecx = 0x60u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    esi = (uintptr_t)((struct o_102f6bc2_v44 *)in_eax)->f_11c;
    edi = (uint32_t)edx + 0x400u;
    ecx = 0x20u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uint32_t)edx + 0x80u;
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_prepare_range_limit_table(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) D3DX_prepare_range_limit_table(((a0) == 0x102f6bf1u ? 1u : (a0) == 0x102f6bfcu ? 2u : 0u), (void *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (struct o_102f6bc2_7 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
