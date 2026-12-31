/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c7e70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuResource_find_entry_101c7e70.h"

uint32_t CTkMenuResource_find_entry(unsigned char *self, uint32_t arg1, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((int32_t)xi_ld32(self + (8)) <= 0) goto L_101c7ea9;
    edi = xi_ld32(self + (12));
    ebx = 0u;
L_101c7e86: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(self + (16)))) == 0xfffffffeu) goto L_101c7e9c;
    eax = xi_ld32(self + (16));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (16))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(edi)));
    if (t1 != 0u)
    {
        eax = t1;
        goto L_101c7eb2;
    }
L_101c7e9c: ;
    if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(self + (8)))
    {
        ebx = ebx + 1u;
        edi = edi + xi_ld32(self + (4));
        goto L_101c7e86;
    }
L_101c7ea9: ;
    return 0u;
L_101c7eb2: ;
    t2 = xi_ld32(self + (20));
    xi_st32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(self + (16))), (uint32_t)(t2));
    t3 = xi_ld32(self + (20)) + 1u;
    xi_st32(self + (20), (uint32_t)(t3));
    return eax;
    return eax;
}
