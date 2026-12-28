/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100814f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActorHandle_SetActor_100814f0.h"

uint32_t XiActorHandle_SetActor(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax = 0u;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if (arg1 == 0u)
    {
        edx = in_edx;
        goto L_1008151c;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (112)) == 0u)
    {
        edx = in_edx;
        goto L_1008151c;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (112));
    if (!(xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 9u & 1u))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 9u;
        goto L_1008151c;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (116));
    xi_st32(self + (4), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (120));
    xi_st32(self + (8), (uint32_t)(t2));
    *out_edx = t1;
    return (uint32_t)(eax);
L_1008151c: ;
    xi_st8(self + (11), (uint8_t)(4u));
    t3 = xi_ld32(self + (8)) & 0xff000000u;
    xi_st32(self + (8), (uint32_t)(t3));
    *out_edx = edx;
    return (uint32_t)(eax);
}
