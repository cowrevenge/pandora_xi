/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028d840.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ModelMinMax_in_file_mdl_inner_step_1028d840.h"

void ModelMinMax_in_file_mdl_inner_step(uint32_t arg1, uint32_t in_df, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (20)) == 0u) goto L_1028d887;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (40)) == 0u) goto L_1028d868;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ecx), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1));
    return;
L_1028d868: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (32)) != 0u)
    {
        edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) != 0u)
        {
            esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
            t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
            ecx = t4 >> 2u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            ecx = t4 & 3u;
            while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        }
    }
L_1028d887: ;
    return;
}
