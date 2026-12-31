/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102eee0d */
#define XI_TYPED
#include "D3DX_read_restart_marker_102eee0d.h"
#include "D3DX_next_marker_102eeab2.h"

uint32_t D3DX_read_restart_marker(void *self, struct o_102eee0d_1 *arg1, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    struct o_102eee0d_v29 *t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    if (arg1->f_178 != 0)
    {
        edx = (uint32_t)in_edx;
        goto L_102eee26;
    }
    *out_eax = in_eax;
    t1 = (XI_AT(-12) D3DX_next_marker(0u, self, (uintptr_t)arg1, in_ebx, in_edi, in_edx, in_esi, in_ebx, (struct x_menu_conf1 *)in_edi, (struct o_102eeab2_9 *)in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_102eee87;
    }
    edx = t2;
L_102eee26:;
    if (arg1->f_178 != (uint32_t)arg1->f_190->f_54 + 0xd0u)
    {
        eax = arg1->f_190->f_54;
        goto L_102eee79;
    }
    arg1->f_0->f_14 = 0x61u;
    t3 = arg1->f_190->f_54;
    t4 = arg1->f_0;
    t4->f_18 = t3;
    *out_edx = edx;
    XI_CALL_AT(-4, (uintptr_t)arg1->f_0->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t4, (uintptr_t)arg1, (uintptr_t)3u);
    t5 = (uint32_t)(*out_edx);
    arg1->f_178 = 0u;
    edx = t5;
L_102eee65:;
    t8 = ((uint32_t)arg1->f_190->f_54 + 1u) & 7u;
    arg1->f_190->f_54 = t8;
    *out_edx = edx;
    return ((uint32_t)t8 & 0xffffff00u) | 1u;
L_102eee79:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t6 = XI_CALL_AT(-4, (uintptr_t)arg1->f_14->f_14, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)arg1->f_14, (uintptr_t)arg1, (uintptr_t)((uint32_t)eax));
    t7 = (uint32_t)(*out_edx);
    if (((uint8_t)t6) != 0u)
    {
        edx = t7;
        goto L_102eee65;
    }
    eax = t6;
    edx = t7;
L_102eee87:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_read_restart_marker(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) D3DX_read_restart_marker((void *)(uintptr_t)(a0), (struct o_102eee0d_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
