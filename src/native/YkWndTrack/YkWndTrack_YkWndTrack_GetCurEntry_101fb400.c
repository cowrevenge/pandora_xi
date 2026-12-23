/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fb400.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndTrack_YkWndTrack_GetCurEntry_101fb400.h"
#include "YkWndList_GetCurPos_101f7100.h"

uint32_t YkWndTrack_YkWndTrack_GetCurEntry(struct YkWndTrack *self, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    if ((self->field_0x8) == 0u) goto L_101fb43c;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = YkWndList_GetCurPos(XI_PTRP(unsigned char *, self), eax, (uint32_t)(uintptr_t)(self), 0u, (uint32_t *)(uintptr_t)(out_ecx));
    t2 = (*out_ecx);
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
