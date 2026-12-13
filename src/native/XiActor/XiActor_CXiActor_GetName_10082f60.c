/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10082f60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_CXiActor_GetName_10082f60.h"
#include "CXiActor_IsInModelSlotTable_10085490.h"
#include "CXiActor_build_display_name_100979b0.h"

uint32_t XiActor_CXiActor_GetName(struct XiActor *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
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
    uint32_t t6;
    XI_GLOBAL(uint32_t, 0x1047d4f8u) = (uint8_t)(0u);
;
    if ((self->atel_work) == 0u) goto L_10082f98;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = CXiActor_IsInModelSlotTable(XI_PTRP(unsigned char *, self));
    t2 = machine_edx;
    if ((uint8_t)t1 != 0u)
    {
        edx = t2;
    }
    else
    {
        edx = t2;
        t3 = (self->atel_work);
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t4 = CXiActor_build_display_name(XI_CAST(unsigned char *, t3), 0u, edx, 0u);
        t5 = in_ecx;
        eax = t4;
        ecx = t5;
        edx = 0x1047d4f8u;
L_10082f87: ;
        t6 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t6));
        if ((uint8_t)t6 != 0u)
        {
            eax = eax + 1u;
            ecx = (ecx & 0xffffff00u) | t6;
            edx = edx + 1u;
            goto L_10082f87;
        }
        edx = edx + 1u;
    }
    *out_edx = edx;
    return 0x1047d4f8u;
L_10082f98: ;
    return (uint32_t)(uintptr_t)(self) + 0xb8u;
    return eax;
}
