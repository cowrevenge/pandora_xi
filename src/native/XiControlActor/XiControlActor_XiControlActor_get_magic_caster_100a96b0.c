/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a96b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_XiControlActor_get_magic_caster_100a96b0.h"
#include "CXiSchStatus_GetCaster_1018c940.h"
#include "CXiSchStatus_fn_1018ca20_1018ca20.h"

uint32_t XiControlActor_XiControlActor_get_magic_caster(struct XiControlActor *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = CXiSchStatus_GetCaster(0u, XI_CAST(unsigned char *, arg1), eax, arg1, edx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = CXiSchStatus_fn_1018ca20(XI_CAST(struct CXiSchStatus *, arg1), 0u, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    if (t3 != 0u)
    {
        edx = t4;
        ebx = t1;
        goto L_100a96d5;
    }
    eax = t3;
    return eax & 0xffffff00u;
L_100a96d5: ;
    *out_eax = ((uint32_t)(uintptr_t)self->timer);
    t5 = ((uint32_t)(uintptr_t)self->timer);
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t6 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (772))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    if ((uint8_t)t6 != 0u)
    {
        eax = t6;
        goto L_100a96f8;
    }
    eax = t6;
    if (ebx == 0u) goto L_100a96f8;
    if ((xi_ld8(XI_PTR(unsigned char *, ebx) + (178)) & 0x20u) == 0u) goto L_100a96f8;
    return eax & 0xffffff00u;
L_100a96f8: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
