/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10084780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_XiActor_set_sub_actor_motion_10084780.h"

uint32_t XiActor_XiActor_set_sub_actor_motion(struct XiActor *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax = 0u;
    uint32_t edx;
    uint32_t t1;

    if ((self->atel_work) == 0u) goto L_100847b4;
    eax = (self->atel_work);
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (239)) == (uint32_t)(int8_t)arg1)
    {
        edx = (uint32_t)(int8_t)arg1;
        goto L_100847bd;
    }
    xi_st8(XI_PTR(unsigned char *, eax) + (239), (uint8_t)((uint8_t)arg1));
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (288)) | 1u;
    xi_st32(XI_PTR(unsigned char *, eax) + (288), (uint32_t)(t1));
    *out_edx = (uint32_t)(int8_t)arg1;
    return (uint32_t)(eax);
L_100847b4: ;
    XI_GLOBAL(uint32_t, 0x1047d614u) = (uint32_t)(arg1);
;
    eax = arg1;
    edx = in_edx;
L_100847bd: ;
    *out_edx = edx;
    return (uint32_t)(eax);
}
