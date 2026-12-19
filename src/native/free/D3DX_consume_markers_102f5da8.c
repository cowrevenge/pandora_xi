/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f5da8.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_consume_markers_102f5da8.h"
#include "D3DX_initial_setup_102f59ab.h"
#include "D3DX_start_input_pass_102f5d6e.h"

uint32_t D3DX_consume_markers(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (396))) + (17)) == 0u)
    {
        edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (396));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (400));
        *out_edx = in_edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (400));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t2 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (4))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1)));
        t3 = (*out_edx);
        if (t2 == 1u)
        {
            eax = t2 - 1u;
            edx = t3;
            ebp = t2;
            goto L_102f5e0a;
        }
        eax = t2 - 1u;
        edx = t3;
        ebp = t2;
        if (eax != 1u) goto L_102f5e34;
        t4 = xi_ld8(XI_PTR(unsigned char *, edi) + (20));
        xi_st8(XI_PTR(unsigned char *, edi) + (17), (uint8_t)(1u));
        if ((uint8_t)t4 == 0u) goto L_102f5df9;
        if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (400))) + (81)) == 0u) goto L_102f5e34;
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(0x3au));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg1));
        t5 = (*out_edx);
        edx = t5;
L_102f5e33: ;
L_102f5e34: ;
        eax = ebp;
    }
    else
    {
        eax = 2u;
        edx = in_edx;
    }
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_102f5df9: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (132)) > (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (124)))
    {
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (124));
        xi_st32(XI_PTR(unsigned char *, arg1) + (132), (uint32_t)(esi));
    }
    goto L_102f5e34;
L_102f5e0a: ;
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (20)) == 0u) goto L_102f5e19;
    *out_esi = arg1;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    (D3DX_initial_setup(XI_CAST(unsigned char *, arg1), edx, esi, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, edi) + (20), (uint8_t)(0u));
    edx = t6;
    goto L_102f5e34;
L_102f5e19: ;
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (16)) == 0u)
    {
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(0x22u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        *out_edx = edx;
        t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t8 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg1));
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (0)));
    (D3DX_start_input_pass(XI_CAST(unsigned char *, arg1), arg1, 0u, edx, esi, &pnx_callee_ebx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t10 = (*out_edx);
    edx = t10;
    goto L_102f5e33;
    return eax;
}
