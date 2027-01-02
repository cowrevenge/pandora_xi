/* free_alloca_probe_10312190_10312190: written from the vendor text */
#include "xi_native.h"
#include "free_alloca_probe_10312190_10312190.h"

uint32_t free_alloca_probe_10312190_10312190(uint32_t in_eax, uint32_t self, uint32_t arg_0x4, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t eax;
    uint32_t ecx;
    uint32_t sp2;
    uint32_t t1;
    uint32_t t2;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(self));
    if (in_eax < 0x1000u)
    {
        eax = in_eax;
        ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
        goto L_103121b0;
    }
    eax = in_eax;
    ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
L_1031219c: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, ecx - 0x1000u));
    if (eax - 0x1000u >= 0x1000u)
    {
        eax = eax - 0x1000u;
        ecx = ecx - 0x1000u;
        goto L_1031219c;
    }
    eax = eax - 0x1000u;
    ecx = ecx - 0x1000u;
L_103121b0: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, ecx - eax));
    sp2 = ecx - eax;
    xi_st32(XI_PTR(unsigned char *, sp2 - 4u), (uint32_t)(xi_ld32(pnx_sp0 + (0))));
    if (sp2 - 4u != pnx_sp0_src) XI_TRAP(0u, "another frame");
    return xi_ld32(pnx_sp0 + (0));
}
