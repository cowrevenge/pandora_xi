/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10009870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_fn_10009870_10009870.h"

uint32_t KO_MapLocation_fn_10009870(struct KO_MapLocation *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if ((self->field_0x909) == 0u) goto L_10009888;
    eax = (in_eax & 0xffffff00u) | (self->field_0x909);
    if ((self->field_0x90a) != 0u) goto L_1000989c;
L_10009888: ;
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(0xffffffffu));
L_10009892: ;
    return 1u;
L_1000989c: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        goto L_100098d3;
    }
    t1 = ((uint32_t)(uintptr_t)self->field_0xc);
    *out_edx = arg1;
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (228))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) == 0xffffffffu) goto L_10009892;
    ecx = t3;
    edx = t4;
    t5 = ((uint32_t)(uintptr_t)self->field_0xc);
    pnx_esp = pnx_sp0_src - 0x8u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5) + (0))) + (208))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t5));
    return 1u;
L_100098d3: ;
    if (eax == 0xffffffffu) goto L_10009892;
    return 0u;
    return eax;
}
