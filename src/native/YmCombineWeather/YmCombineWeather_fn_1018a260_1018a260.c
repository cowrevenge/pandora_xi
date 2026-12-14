/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018a260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCombineWeather_fn_1018a260_1018a260.h"
#include "Env_FindNextKey_10189f20.h"
#include "YmCombineWeather_YmCombineWeather_set_prev_sound_1018a2f0.h"

void YmCombineWeather_fn_1018a260(uint32_t pnx_entry, struct YmCombineWeather *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
;
    switch (pnx_entry)
    {
    case 0x1018a274u: edx = machine_edx; self = XI_CAST(struct YmCombineWeather *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1018a274;
    case 0x1018a27cu: self = XI_CAST(struct YmCombineWeather *, in_eax); edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1018a27c;
    case 0x1018a281u: self = XI_CAST(struct YmCombineWeather *, in_eax); edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1018a281;
    case 0x1018a289u: edx = machine_edx; goto E_1018a289;
    case 0x1018a28cu: edx = machine_edx; self = XI_CAST(struct YmCombineWeather *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1018a28c;
    default: break;
    }
E_1018a260:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    t1 = (self->field_0x10);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-20), xi_ld32(pnx_sp0 + (-8)));
    (Env_FindNextKey((uint32_t)(uintptr_t)(self), XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), t1, 0u, 0u, 0u, (uint32_t)(uintptr_t)(self), 0u, edx, 0u, 0u, 0u, 0u, edx, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t2 = machine_edx;
    edx = t2;
E_1018a274:
    if ((uint32_t)(uintptr_t)self == 0u) goto L_1018a28c;
E_1018a27c:
    t3 = ((uint32_t)(uintptr_t)self->field_0x0);
    if (t3 == 0u) goto L_1018a28c;
E_1018a281:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    (YmCombineWeather_YmCombineWeather_set_prev_sound(XI_PTRP(uint32_t *, self), (uint32_t)(uintptr_t)(self)), 0u);
E_1018a289:
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    return;
L_1018a28c: ;
E_1018a28c:
    self->field_0x35 = (uint8_t)(1u);
;
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    return;
}
