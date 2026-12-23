/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f63d4.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_do_sarray_io_102f63d4.h"

void D3DX_do_sarray_io(uint32_t arg1, uint32_t arg2, uint32_t in_esi, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (8));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, in_esi) + (16)) <= 0) goto L_102f6458;
    eax = xi_ld32(XI_PTR(unsigned char *, in_esi) + (16));
    ebx = xi_ld32(XI_PTR(unsigned char *, in_esi) + (24)) * xi_ld32(XI_PTR(unsigned char *, in_esi) + (8));
    edi = 0u;
    loc_c = t1;
L_102f63f0: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, in_esi) + (20)) >= (int32_t)(eax - edi))
    {
        eax = eax - edi;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, in_esi) + (20));
        eax = ecx;
    }
    if ((int32_t)eax < (int32_t)(xi_ld32(XI_PTR(unsigned char *, in_esi) + (28)) - (edi + xi_ld32(XI_PTR(unsigned char *, in_esi) + (24)))))
    {
        ecx = edi + xi_ld32(XI_PTR(unsigned char *, in_esi) + (24));
    }
    else
    {
        ecx = edi + xi_ld32(XI_PTR(unsigned char *, in_esi) + (24));
        edx = xi_ld32(XI_PTR(unsigned char *, in_esi) + (28)) - (edi + xi_ld32(XI_PTR(unsigned char *, in_esi) + (24)));
        eax = edx;
    }
    if ((int32_t)eax < (int32_t)(xi_ld32(XI_PTR(unsigned char *, in_esi) + (4)) - ecx))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, in_esi) + (4)) - ecx;
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, in_esi) + (4)) - ecx;
        eax = edx;
    }
    if ((int32_t)eax <= 0) goto L_102f6458;
    if ((uint8_t)arg2 == 0u)
    {
        loc_8 = eax * (uint32_t)(uintptr_t)(loc_c);
        t3 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, in_esi) + (40))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(in_esi + 0x28u), (uint32_t)(uintptr_t)(t3));
    }
    else
    {
        loc_8 = eax * (uint32_t)(uintptr_t)(loc_c);
        t2 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))));
        pnx_esp = pnx_sp0_src - 0x1cu;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, in_esi) + (44))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(in_esi + 0x28u), (uint32_t)(uintptr_t)(t2));
    }
    if ((int32_t)(edi + xi_ld32(XI_PTR(unsigned char *, in_esi) + (20))) < (int32_t)xi_ld32(XI_PTR(unsigned char *, in_esi) + (16)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, in_esi) + (16));
        ebx = ebx + loc_8;
        edi = edi + xi_ld32(XI_PTR(unsigned char *, in_esi) + (20));
        goto L_102f63f0;
    }
L_102f6458: ;
    return;
}
