/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fb400.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndTrack_YkWndTrack_GetCurEntry_101fb400.h"
#include "YkWndList_GetCurPos_101f7100.h"

uint32_t YkWndTrack_YkWndTrack_GetCurEntry(struct YkWndTrack *self, uint32_t in_ecx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    if ((self->field_0x8) == 0u) goto L_101fb43c;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = YkWndList_GetCurPos(XI_PTRP(unsigned char *, self), eax, (uint32_t)(uintptr_t)(self), 0u, &pnx_callee_ecx);
    t2 = in_ecx;
    if ((int16_t)(uintptr_t)(self->field_0x52) < 0) goto L_101fb43c;
    eax = t1;
    ecx = (t2 & 0xffff0000u) | (self->field_0x52);
    if ((self->field_0x54) == 0u) goto L_101fb43c;
    esi = (self->field_0x54);
    if ((int32_t)eax < 0) goto L_101fb43c;
    if ((int32_t)eax >= (int16_t)ecx) goto L_101fb43c;
    return xi_ld32(XI_PTR(unsigned char *, eax * 0x54u + esi + 0x48u));
L_101fb43c: ;
    return 0u;
    return eax;
}
