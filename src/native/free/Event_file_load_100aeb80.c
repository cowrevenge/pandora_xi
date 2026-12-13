/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100aeb80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Event_file_load_100aeb80.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "TextInputFiles_FileMngQueueFileNumKind2_101c4820.h"

void Event_file_load(uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    XI_GLOBAL(uint32_t, 0x10487fc8u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x104897e8u) = (uint16_t)((uint16_t)arg1);
;
    if ((uint16_t)arg1 < 0x7d0u)
    {
        if ((uint16_t)arg1 < 0x3e8u)
        {
            if ((uint16_t)arg1 < 0x100u)
            {
                eax = (uint16_t)arg1 + 0x16bcu;
            }
            else
            {
                eax = (uint16_t)arg1 + 0x14affu;
            }
        }
        else
        {
            eax = (uint16_t)arg1 + 0xde31u;
        }
    }
    else
    {
        eax = (uint16_t)arg1 + 0x1004bu;
    }
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (TextInputFiles_FileMngQueueFileNumKind2(XI_CAST(unsigned char *, t1), eax, 0u), 0u);
    t3 = in_ecx;
    t4 = machine_edx;
    if ((int32_t)t2 >= 0)
    {
        eax = t2;
    }
    else
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        *out_eax = eax;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
        t5 = (ErrorReport_NoOpVarargsA(), 0u);
        XI_GLOBAL(uint32_t, 0x10487fc8u) = (uint8_t)(0xffu);
;
        eax = t5;
    }
    return;
}
