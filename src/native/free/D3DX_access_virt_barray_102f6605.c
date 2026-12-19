/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f6605.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_access_virt_barray_102f6605.h"
#include "D3DX_do_barray_io_102f645c.h"

uint32_t D3DX_access_virt_barray(unsigned char *self, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x10, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    t3 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    arg_0x10 = (uint32_t)(t1);
    if (arg3 + t2 > t3)
    {
        edi = t1;
        goto L_102f6629;
    }
    eax = t2;
    edi = t1;
    if (eax > xi_ld32(XI_PTR(unsigned char *, arg2) + (12))) goto L_102f6629;
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) != 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_102f663b;
    }
L_102f6629: ;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(0x14u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(uintptr_t)(arg1));
    t4 = (*out_edx);
    ecx = arg1;
    edx = t4;
L_102f663b: ;
    if (arg3 < xi_ld32(XI_PTR(unsigned char *, arg2) + (24)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (24));
        goto L_102f664b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (24));
    if (edi <= eax + xi_ld32(XI_PTR(unsigned char *, arg2) + (16)))
    {
        ecx = eax + xi_ld32(XI_PTR(unsigned char *, arg2) + (16));
        goto L_102f669b;
    }
    ecx = eax + xi_ld32(XI_PTR(unsigned char *, arg2) + (16));
L_102f664b: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (34)) == 0u)
    {
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(0x44u));
        *out_eax = arg1;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t5 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(uintptr_t)(arg1));
        t6 = (*out_edx);
        eax = t5;
        ecx = arg1;
        edx = t6;
    }
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (33)) != 0u)
    {
        *out_esi = arg2;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t7 = (D3DX_do_barray_io(arg1, 1u, 0u), 0u);
        t8 = (*out_edx);
        xi_st8(XI_PTR(unsigned char *, arg2) + (33), (uint8_t)(0u));
        eax = t7;
        ecx = 1u;
        edx = t8;
    }
    if (arg3 <= xi_ld32(XI_PTR(unsigned char *, arg2) + (24)))
    {
        if ((int32_t)(edi - xi_ld32(XI_PTR(unsigned char *, arg2) + (16))) >= 0)
        {
            eax = edi - xi_ld32(XI_PTR(unsigned char *, arg2) + (16));
        }
        else
        {
            eax = 0u;
        }
        xi_st32(XI_PTR(unsigned char *, arg2) + (24), (uint32_t)(eax));
    }
    else
    {
        xi_st32(XI_PTR(unsigned char *, arg2) + (24), (uint32_t)(arg3));
    }
    *out_esi = arg2;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    (D3DX_do_barray_io(arg1, 0u, 0u), 0u);
    t9 = (*out_edx);
    ecx = 0u;
    edx = t9;
L_102f669b: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (28)) >= edi) goto L_102f670e;
    ebx = xi_ld32(XI_PTR(unsigned char *, arg2) + (28));
    if (ebx < arg3)
    {
        if ((uint8_t)arg5 != 0u)
        {
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(0x14u));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(uintptr_t)(arg1));
            t10 = (*out_edx);
            ecx = arg1;
            edx = t10;
        }
        ebx = arg3;
    }
    if ((uint8_t)arg5 != 0u)
    {
        xi_st32(XI_PTR(unsigned char *, arg2) + (28), (uint32_t)(edi));
    }
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (32)) == 0u) goto L_102f66f6;
    t11 = xi_ld32(XI_PTR(unsigned char *, arg2) + (24));
    t12 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
    arg_0x10 = (uint32_t)(arg_0x10 - t11);
    ebx = ebx - t11;
    edi = t12 << 7u;
L_102f66ef: ;
    if (ebx < arg_0x10) goto L_102f66e1;
L_102f670e: ;
    if ((uint8_t)arg5 == 0u) goto L_102f6718;
L_102f6714: ;
    xi_st8(XI_PTR(unsigned char *, arg2) + (33), (uint8_t)(1u));
L_102f6718: ;
    *out_esi = in_esi;
    *out_edx = edx;
    return arg3 * 4u + xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) - xi_ld32(XI_PTR(unsigned char *, arg2) + (24)) * 4u;
L_102f66e1: ;
    t13 = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
    pnx_gcall(0x102f595eu, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(in_edi));
    t14 = (*out_edx);
    ecx = edi;
    edx = t14;
    ebx = ebx + 1u;
    goto L_102f66ef;
L_102f66f6: ;
    if ((uint8_t)arg5 != 0u) goto L_102f6714;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(0x14u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(uintptr_t)(arg1));
    t15 = (*out_edx);
    edx = t15;
    goto L_102f670e;
    return eax;
}
