/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10082220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_IsReadComplete_10082220.h"
#include "YmResource_fn_10071060_10071060.h"

uint32_t XiActor_IsReadComplete(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t2 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t1 + 0x1e0u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)));
    t3 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t2)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t2));
        edx = t3;
        goto L_10082257;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t2));
    edx = t3;
    if (xi_ld32(XI_PTR(unsigned char *, eax)) == 0u) goto L_10082257;
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t5 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t4 + 0x1e0u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)));
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = YmResource_fn_10071060(XI_CAST(struct YmResource *, t5), (*out_edx), (pnx_sp0_src - 0xcu), out_edx);
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
L_10082257: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
}
