/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10223040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_FindByTypeIndex_10223040.h"

uint32_t MenuPanels_FindByTypeIndex(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    if ((XI_GLOBAL(uint32_t, 0x1066714cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1066714cu));
    loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_102230ac;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1066714cu));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    ((uint32_t (*)(void))(uintptr_t)0x10223c90u)();
    t1 = machine_edx;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667150u))) + (5984)) <= 0)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10667150u));
        loc_4 = 0u;
        goto L_102230ac;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10667150u));
    edx = t1;
    edi = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667150u))) + (5984));
    ecx = eax + 0x160u;
    edx = (edx & 0xffffff00u) | (uint8_t)arg2;
    ebx = (XI_GLOBAL(uint32_t, 0x1066714cu));
    esi = 0u;
    loc_4 = 0u;
L_1022307e: ;
    if (xi_ld8(XI_PTR(unsigned char *, ebx + xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) * 0x30u + 2u)) != (uint8_t)edx)
    {
        eax = ebx + xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) * 0x30u;
        goto L_102230a4;
    }
    eax = ebx + xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) * 0x30u;
    if ((uint8_t)arg1 == loc_4) goto L_102230b5;
    loc_4 = loc_4 + 1u;
L_102230a4: ;
    if ((int32_t)(esi + 1u) < (int32_t)edi)
    {
        ecx = ecx + 2u;
        esi = esi + 1u;
        goto L_1022307e;
    }
L_102230ac: ;
    return 0xffffffffu;
L_102230b5: ;
    return xi_ld16(XI_PTR(unsigned char *, eax) + (0));
    return eax;
}
