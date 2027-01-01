/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f6605.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_access_virt_barray_102f6605.h"
#include "D3DX_jzero_far_102f595e.h"
#include "D3DX_do_barray_io_102f645c.h"

uint32_t D3DX_access_virt_barray(unsigned char *self, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x10, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    t1 = arg3 + arg_0x10;
    t2 = arg_0x10;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg2 + 4u));
    arg_0x10 = t1;
    if (arg3 + t2 > t3)
    {
        edi = t1;
        goto L_102f6629;
    }
    eax = t2;
    edi = t1;
    if (eax > xi_ld32(XI_PTR(unsigned char *, arg2 + 0xcu))) goto L_102f6629;
    if (xi_ld32(XI_PTR(unsigned char *, arg2)) != 0u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        goto L_102f663b;
    }
L_102f6629: ;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1)) + 0x14u), (uint32_t)(0x14u));
    *out_edx = in_edx;
    pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1)))), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, arg1)), 0u, 1u, arg1);
    t4 = (*out_edx);
    ecx = arg1;
    edx = t4;
L_102f663b: ;
    if (arg3 < xi_ld32(XI_PTR(unsigned char *, arg2 + 0x18u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x18u));
        goto L_102f664b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x18u));
    if (edi <= eax + xi_ld32(XI_PTR(unsigned char *, arg2 + 0x10u)))
    {
        ecx = eax + xi_ld32(XI_PTR(unsigned char *, arg2 + 0x10u));
        goto L_102f669b;
    }
    ecx = eax + xi_ld32(XI_PTR(unsigned char *, arg2 + 0x10u));
L_102f664b: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg2 + 0x22u)) == 0u)
    {
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1)) + 0x14u), (uint32_t)(0x44u));
        *out_eax = arg1;
        *out_edx = edx;
        t5 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1)))), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, arg1)), 0u, 1u, arg1);
        t6 = (*out_edx);
        eax = t5;
        ecx = arg1;
        edx = t6;
    }
    if (xi_ld8(XI_PTR(unsigned char *, arg2 + 0x21u)) != 0u)
    {
        *out_esi = arg2;
        *out_eax = eax;
        *out_edx = edx;
        t7 = D3DX_do_barray_io(arg1, 1u, (*out_esi), (pnx_sp0_src - 0x1cu));
        t8 = (*out_edx);
        xi_st8(XI_PTR(unsigned char *, arg2 + 0x21u), (uint8_t)(0u));
        eax = t7;
        ecx = 1u;
        edx = t8;
    }
    if (arg3 <= xi_ld32(XI_PTR(unsigned char *, arg2 + 0x18u)))
    {
        if ((int32_t)(edi - xi_ld32(XI_PTR(unsigned char *, arg2 + 0x10u))) >= 0)
        {
            eax = edi - xi_ld32(XI_PTR(unsigned char *, arg2 + 0x10u));
        }
        else
        {
            eax = 0u;
        }
        xi_st32(XI_PTR(unsigned char *, arg2 + 0x18u), (uint32_t)(eax));
    }
    else
    {
        xi_st32(XI_PTR(unsigned char *, arg2 + 0x18u), (uint32_t)(arg3));
    }
    *out_esi = arg2;
    *out_edx = edx;
    D3DX_do_barray_io(arg1, 0u, (*out_esi), (pnx_sp0_src - 0x1cu));
    t9 = (*out_edx);
    ecx = 0u;
    edx = t9;
L_102f669b: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg2 + 0x1cu)) >= edi) goto L_102f670e;
    ebx = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x1cu));
    if (ebx < arg3)
    {
        if ((uint8_t)arg5 != 0u)
        {
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1)) + 0x14u), (uint32_t)(0x14u));
            *out_edx = edx;
            pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1)))), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, arg1)), 0u, 1u, arg1);
            t10 = (*out_edx);
            ecx = arg1;
            edx = t10;
        }
        ebx = arg3;
    }
    if ((uint8_t)arg5 != 0u)
    {
        xi_st32(XI_PTR(unsigned char *, arg2 + 0x1cu), (uint32_t)(edi));
    }
    if (xi_ld8(XI_PTR(unsigned char *, arg2 + 0x20u)) == 0u) goto L_102f66f6;
    t11 = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x18u));
    t12 = xi_ld32(XI_PTR(unsigned char *, arg2 + 8u));
    arg_0x10 = arg_0x10 - t11;
    ebx = ebx - t11;
    edi = t12 << 7u;
L_102f66ef: ;
    if (ebx < arg_0x10) goto L_102f66e1;
L_102f670e: ;
    if ((uint8_t)arg5 == 0u) goto L_102f6718;
L_102f6714: ;
    xi_st8(XI_PTR(unsigned char *, arg2 + 0x21u), (uint8_t)(1u));
L_102f6718: ;
    *out_esi = in_esi;
    *out_edx = edx;
    return arg3 * 4u + xi_ld32(XI_PTR(unsigned char *, arg2)) - xi_ld32(XI_PTR(unsigned char *, arg2 + 0x18u)) * 4u;
L_102f66e1: ;
    t13 = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(XI_PTR(unsigned char *, arg2))));
    *out_edx = edx;
    D3DX_jzero_far(t13, edi);
    t14 = (*out_edx);
    ecx = edi;
    edx = t14;
    ebx = ebx + 1u;
    goto L_102f66ef;
L_102f66f6: ;
    if ((uint8_t)arg5 != 0u) goto L_102f6714;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1)) + 0x14u), (uint32_t)(0x14u));
    *out_edx = edx;
    pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1)))), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, arg1)), 0u, 1u, arg1);
    t15 = (*out_edx);
    edx = t15;
    goto L_102f670e;
    return 0u;
}
