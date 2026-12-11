/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019c0c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsLanguageConfigMenuSubA_OnInitialUpdatePrimitive_1019c0c0.h"
#include "config_get_value_10193850.h"

void FsLanguageConfigMenuSubA_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    const unsigned char *sp0 = pnx_sp0 + (0);
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    esi = 0u;
L_1019c0c6: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1037a0b8u + esi * 8u));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = (config_get_value(t1, t1, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t3 = in_ecx;
    xi_st8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)((int32_t)(esi - (uint32_t)((int32_t)esi >> 0x1fu)) >> 1u) + 0x18u), (uint8_t)(t2 != 0u));
    if ((int32_t)(esi + 2u) < 14)
    {
        ecx = (t3 & 0xffffff00u) | t2 != 0u;
        edx = (uint32_t)((int32_t)esi >> 0x1fu);
        esi = esi + 2u;
        goto L_1019c0c6;
    }
    eax = (uint32_t)((int32_t)(esi - (uint32_t)((int32_t)esi >> 0x1fu)) >> 1u);
    edx = (uint32_t)((int32_t)esi >> 0x1fu);
    *out_edx = edx;
    return;
}
