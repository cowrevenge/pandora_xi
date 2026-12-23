/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030776e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_init_error_limit_1030776e.h"

void D3DX_init_error_limit(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    t1 = xi_ld32(XI_PTR(unsigned char *, in_eax) + (420));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_eax) + (4))) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, in_eax) + (4))), (uint32_t)(uintptr_t)(in_eax), 1u, 0x7fcu);
    xi_st32(XI_PTR(unsigned char *, t1) + (40), (uint32_t)(t2 + 0x3fcu));
    eax = t2 + 0x3fcu;
    ecx = 0u;
    edx = 0u;
    esi = t2 + 0x3fcu;
    edi = 0u;
L_10307796: ;
    xi_st32(XI_PTR(unsigned char *, eax + ecx * 4u), (uint32_t)(edx));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(edi));
    if ((int32_t)(ecx + 1u) < 16)
    {
        ecx = ecx + 1u;
        edx = edx + 1u;
        esi = esi - 4u;
        edi = edi - 1u;
        goto L_10307796;
    }
    ecx = ecx + 1u;
    edx = edx + 1u;
    if ((int32_t)ecx < 48)
    {
        esi = eax - (ecx << 2u);
L_103077b6: ;
        xi_st32(XI_PTR(unsigned char *, eax + ecx * 4u), (uint32_t)(edx));
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(-edx));
        if ((int32_t)(ecx + 1u) < 48)
        {
            edx = edx + (~(ecx + 1u) & 1u);
            ecx = ecx + 1u;
            esi = esi - 4u;
            goto L_103077b6;
        }
        edx = edx + (~(ecx + 1u) & 1u);
        ecx = ecx + 1u;
    }
    if ((int32_t)ecx <= 255)
    {
        esi = eax - (ecx << 2u);
        edi = -edx;
L_103077ea: ;
        xi_st32(XI_PTR(unsigned char *, eax + ecx * 4u), (uint32_t)(edx));
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(edi));
        if ((int32_t)(ecx + 1u) <= 255)
        {
            ecx = ecx + 1u;
            esi = esi - 4u;
            goto L_103077ea;
        }
    }
    *out_edx = edx;
    return;
}
