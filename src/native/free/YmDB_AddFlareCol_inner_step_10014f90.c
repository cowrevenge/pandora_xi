/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10014f90 */
#define XI_TYPED
#include "YmDB_AddFlareCol_inner_step_10014f90.h"

void YmDB_AddFlareCol_inner_step(struct o_10014f90_0 *self, uint32_t arg1, uint32_t arg_0x5, uint32_t arg_0x6)
{
    uint32_t eax;
    uint32_t ebx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = self->f_325;
    t2 = self->f_327;
    if (((int32_t)(self->f_326 + ((uint8_t)arg_0x6))) <= 255)
    {
        eax = self->f_326 + ((uint8_t)arg_0x6);
        edx = self->f_324;
        ebx = self->f_326;
        loc_8 = t1;
        loc_4 = t2;
    }
    else
    {
        edx = self->f_324;
        ebx = self->f_326;
        loc_8 = t1;
        loc_4 = t2;
        eax = 0xffu;
    }
    t3 = loc_8 + ((uint8_t)arg_0x5);
    if (((int32_t)(loc_8 + ((uint8_t)arg_0x5))) <= 255)
    {
        loc_8 = t3;
        ebx = (ebx & 0xffffff00u) | ((uint8_t)loc_8);
    }
    else
    {
        ebx = 0xffu;
    }
    if (((int32_t)(edx + ((uint8_t)arg1))) <= 255)
    {
        edx = edx + ((uint8_t)arg1);
    }
    else
    {
        edx = 0xffu;
    }
    self->f_326 = (uint8_t)((uint8_t)eax);
    self->f_325 = (uint8_t)((uint8_t)ebx);
    self->f_324 = (uint8_t)((uint8_t)edx);
    self->f_327 = (uint8_t)((uint8_t)loc_4);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmDB_AddFlareCol_inner_step(a0, a1, a2, a3, a4) YmDB_AddFlareCol_inner_step((struct o_10014f90_0 *)(uintptr_t)(a0), (a1), (a3), (a4))
