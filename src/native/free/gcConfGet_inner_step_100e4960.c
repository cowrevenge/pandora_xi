/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e4960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcConfGet_inner_step_100e4960.h"

uint32_t gcConfGet_inner_step(uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_100e49b3;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if (arg1 >> 0x1eu >= 4u)
    {
        eax = arg1 >> 0x1eu;
        edx = arg1;
        goto L_100e49b3;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (184284));
    xi_st32(XI_PTR(unsigned char *, ecx) + (184292), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (184288));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (184296), (uint32_t)(t2));
    *out_edx = arg1;
return (uint32_t)(uintptr_t)((xi_ld32(XI_PTR(unsigned char *, (arg1 >> 0x1eu) * 4u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2cfe4u)) & arg1 & 0x3fffffffu) != 0u);
L_100e49b3: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
