/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f64e7.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_access_virt_sarray_102f64e7.h"
#include "D3DX_do_sarray_io_102f63d4.h"

uint32_t D3DX_access_virt_sarray(uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x10, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg3 + arg_0x10 > xi_ld32(XI_PTR(unsigned char *, arg2) + (4)))
    {
        ebx = arg3 + arg_0x10;
        goto L_102f6508;
    }
    eax = arg_0x10;
    ebx = arg3 + arg_0x10;
    if (eax > xi_ld32(XI_PTR(unsigned char *, arg2) + (12))) goto L_102f6508;
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) != 0u) goto L_102f651c;
L_102f6508: ;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(0x14u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg1));
    t1 = (*out_edx);
    ecx = arg1;
    edx = t1;
L_102f651f: ;
    if (arg3 < xi_ld32(XI_PTR(unsigned char *, arg2) + (24)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (24));
        goto L_102f6530;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (24));
    if (ebx <= eax + xi_ld32(XI_PTR(unsigned char *, arg2) + (16)))
    {
        ecx = eax + xi_ld32(XI_PTR(unsigned char *, arg2) + (16));
        goto L_102f6577;
    }
    ecx = eax + xi_ld32(XI_PTR(unsigned char *, arg2) + (16));
L_102f6530: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (34)) == 0u)
    {
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(0x44u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        *out_edx = edx;
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t3 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1));
        t4 = (*out_edx);
        eax = t3;
        ecx = arg1;
        edx = t4;
    }
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (33)) != 0u)
    {
        *out_esi = arg2;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        (D3DX_do_sarray_io(arg1, 1u, 0u), 0u);
        t5 = (*out_edx);
        xi_st8(XI_PTR(unsigned char *, arg2) + (33), (uint8_t)(0u));
        ecx = 1u;
        edx = t5;
    }
    if (arg3 > xi_ld32(XI_PTR(unsigned char *, arg2) + (24)))
    {
        eax = arg3;
    }
    else
    {
        if ((int32_t)(ebx - xi_ld32(XI_PTR(unsigned char *, arg2) + (16))) >= 0)
        {
            eax = ebx - xi_ld32(XI_PTR(unsigned char *, arg2) + (16));
        }
        else
        {
            eax = 0u;
        }
    }
    xi_st32(XI_PTR(unsigned char *, arg2) + (24), (uint32_t)(eax));
    *out_esi = arg2;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    (D3DX_do_sarray_io(arg1, 0u, 0u), 0u);
    t6 = (*out_edx);
    ecx = 0u;
    edx = t6;
L_102f6577: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (28)) >= ebx) goto L_102f65eb;
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (28));
    if (eax >= arg3)
    {
        edi = eax;
    }
    else
    {
        if ((uint8_t)arg5 != 0u)
        {
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(0x14u));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1));
            t7 = (*out_edx);
            ecx = arg1;
            edx = t7;
        }
        edi = arg3;
    }
    if ((uint8_t)arg5 != 0u)
    {
        xi_st32(XI_PTR(unsigned char *, arg2) + (28), (uint32_t)(ebx));
    }
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (32)) == 0u) goto L_102f65d3;
    t8 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
    arg_0x10 = (uint32_t)(t8);
    ebx = ebx - xi_ld32(XI_PTR(unsigned char *, arg2) + (24));
    edi = edi - xi_ld32(XI_PTR(unsigned char *, arg2) + (24));
L_102f65cd: ;
    if (edi < ebx) goto L_102f65bd;
L_102f65eb: ;
    if ((uint8_t)arg5 == 0u) goto L_102f65f5;
L_102f65f1: ;
    xi_st8(XI_PTR(unsigned char *, arg2) + (33), (uint8_t)(1u));
L_102f65f5: ;
    *out_esi = in_esi;
    *out_edx = edx;
    return arg3 * 4u + xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) - xi_ld32(XI_PTR(unsigned char *, arg2) + (24)) * 4u;
L_102f651c: ;
    ecx = arg3;
    edx = in_edx;
    goto L_102f651f;
L_102f65bd: ;
    t9 = arg_0x10;
    t10 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
    pnx_gcall(0x102f595eu, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(in_edi));
    t11 = (*out_edx);
    ecx = t9;
    edx = t11;
    edi = edi + 1u;
    goto L_102f65cd;
L_102f65d3: ;
    if ((uint8_t)arg5 != 0u) goto L_102f65f1;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(0x14u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(uintptr_t)(arg1));
    t12 = (*out_edx);
    edx = t12;
    goto L_102f65eb;
    return eax;
}
