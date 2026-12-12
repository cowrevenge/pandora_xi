/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10063030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ActorColorDriveTaskSubD_vector_deleting_dtor_10063030.h"

void ActorColorDriveTaskSubD_vector_deleting_dtor(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((arg1 & 2u) == 0u) goto L_10061879;
    t1 = xi_ld32(self + (-56));
    if ((int32_t)(t1 - 1u) < 0)
    {
        eax = t1 - 1u;
        ecx = (t1 << 5u) - t1;
        edx = in_edx;
    }
    else
    {
        eax = t1 - 1u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + t1 * 0x7cu - 0x34u);
        edx = in_edx;
        edi = eax + 1u;
L_10061855: ;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
        t2 = ((uint32_t (*)(void))(uintptr_t)0x10061730u)();
        t3 = in_ecx;
        t4 = machine_edx;
        if (edi != 1u)
        {
            eax = t2;
            edx = t4;
            esi = esi - 0x7cu;
            edi = edi - 1u;
            goto L_10061855;
        }
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    if (arg1 & 1u)
    {
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
        ((uint32_t (*)(uint32_t))(uintptr_t)0x1002c8e0u)((uint32_t)(uintptr_t)(self - 0x38u));
        t5 = machine_edx;
        edx = t5;
    }
    *out_edx = edx;
    return;
L_10061879: ;
    *out_eax = in_eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    t6 = ((uint32_t (*)(void))(uintptr_t)0x10061730u)();
    t7 = in_ecx;
    t8 = machine_edx;
    if (!(arg1 & 1u))
    {
        edx = t8;
    }
    else
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10028710u)((uint32_t)(uintptr_t)(self - 0x34u));
        t9 = machine_edx;
        edx = t9;
    }
    *out_edx = edx;
    return;
}
