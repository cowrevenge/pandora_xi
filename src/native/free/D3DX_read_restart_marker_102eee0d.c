/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102eee0d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_read_restart_marker_102eee0d.h"
#include "D3DX_next_marker_102eeab2.h"

uint32_t D3DX_read_restart_marker(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (376)) != 0u)
    {
        edx = in_edx;
        goto L_102eee26;
    }
    *out_eax = in_eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)(D3DX_next_marker(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, in_ebx, in_edi, in_edx, in_esi, in_ebx, in_edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_102eee87;
    }
    edx = t2;
L_102eee26: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (376)) != xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (400))) + (84)) + 0xd0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (400))) + (84));
        goto L_102eee79;
    }
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(0x61u));
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (400))) + (84));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(XI_PTR(unsigned char *, t4) + (24), (uint32_t)(t3));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(arg1), 3u);
    t5 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (376), (uint32_t)(0u));
    edx = t5;
L_102eee65: ;
    t8 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (400))) + (84)) + 1u & 7u;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (400))) + (84), (uint32_t)(t8));
    *out_edx = edx;
    return (t8 & 0xffffff00u) | 1u;
L_102eee79: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t6 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (20))) + (20))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (20))), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(eax));
    t7 = (*out_edx);
    if ((uint8_t)t6 != 0u)
    {
        edx = t7;
        goto L_102eee65;
    }
    eax = t6;
    edx = t7;
L_102eee87: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
