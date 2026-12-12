/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e0aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcCheckBlack_100e0aa0.h"

uint32_t gcCheckBlack(uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (108184)) == 1u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = in_edx;
        goto L_100e0b0c;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(void))(uintptr_t)0x100dc080u)();
    if (t1 <= xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (108180)) + 0x3cu)
    {
        eax = t1;
        edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (108180)) + 0x3cu;
        goto L_100e0b0c;
    }
    eax = t1;
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (108180)) + 0x3cu;
    esi = t1;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t2 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0x3cu, 1u, 1u);
    t3 = machine_edx;
    if (t2 != 0u)
    {
        eax = t2;
        goto L_100e0adf;
    }
    eax = t2;
    edx = t3;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100e0adf: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax) + (24), (uint8_t)(0u));
    *out_edx = eax + 4u;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc4d0u)(eax, 0x1cu, 0u);
    t4 = machine_edx;
    t5 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, t5) + (108180), (uint32_t)(esi));
    eax = t5;
    edx = t4;
L_100e0b0c: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
