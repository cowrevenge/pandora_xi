/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10307d94.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_make_odither_array_10307d94.h"

uint32_t D3DX_make_odither_array(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t pnx_sp0_src, uint32_t arg_0x0, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_eax) + (4))) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, in_eax) + (4))), (uint32_t)(uintptr_t)(in_eax), 1u, 0x400u);
    t2 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) << 9u) - 0x200u);
    ebx = t2;
    esi = 0x10349450u;
    edi = t1;
    loc_8 = t1;
L_10307dc2: ;
    ecx = 0u;
L_10307dc4: ;
    t3 = xi_divs(0xfe01u - xi_ld8(XI_PTR(unsigned char *, ecx + esi)) * 0x1feu, ebx);
    t4 = xi_mods(0xfe01u - xi_ld8(XI_PTR(unsigned char *, ecx + esi)) * 0x1feu, ebx);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t3));
    if ((int32_t)(ecx + 1u) < 16)
    {
        ecx = ecx + 1u;
        edi = edi + 4u;
        goto L_10307dc4;
    }
    edx = t4;
    edi = edi + 4u;
    if ((int32_t)(esi + 0x10u) < (int32_t)0x10349550u)
    {
        esi = esi + 0x10u;
        goto L_10307dc2;
    }
    *out_ebx = arg_0x0;
    *out_esi = in_ebp;
    *out_edi = loc_8;
    *out_edx = edx;
    return loc_8;
    return 0u;
}
