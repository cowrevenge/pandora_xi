/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026fa00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_SetChannelFlag80_1026fa00.h"
#include "Mdl_QueryEntryFlag_1026f5a0.h"
#include "Mdl_UpdateEntryFlags_1026f9c0.h"
#include "SqItemValue_SetValueByType_10284ff0.h"

void Mdl_SetChannelFlag80(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    if (arg2 != 0xffffffffu)
    {
        edx = (XI_GLOBAL(uint32_t, 0x1099aedcu));
        esi = arg1 * 0xc0u + (XI_GLOBAL(uint32_t, 0x1099aedcu));
        goto L_1026fa54;
    }
    edx = (XI_GLOBAL(uint32_t, 0x1099aedcu));
    esi = arg1 * 0xc0u + (XI_GLOBAL(uint32_t, 0x1099aedcu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-8)));
    (Mdl_QueryEntryFlag(arg1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (4)))), 0u);
    t1 = in_ecx;
    t2 = in_edx;
    if (arg1 != 0u)
    {
        eax = arg1;
        edx = t2;
        goto L_1026fa79;
    }
    ecx = t1;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (180));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t3));
    *out_eax = arg1;
    *out_ecx = ecx;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = (SqItemValue_SetValueByType(XI_CAST(uint32_t *, t3), 1u), 0u);
    t5 = in_ecx;
    t6 = in_edx;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x80u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    (Mdl_UpdateEntryFlags(arg1, 0x80u, 1u), 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    return;
L_1026fa54: ;
    if (arg2 == 0u)
    {
        eax = arg2;
        goto L_1026fa79;
    }
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (180));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t7));
    *out_eax = t7;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t8 = (SqItemValue_SetValueByType(XI_CAST(uint32_t *, t7), 1u), 0u);
    t9 = in_ecx;
    t10 = in_edx;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x80u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    (Mdl_UpdateEntryFlags(arg1, 0x80u, 1u), 0u);
    return;
L_1026fa79: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    t11 = xi_ld32(XI_PTR(unsigned char *, esi) + (180));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t11));
    *out_eax = eax;
    *out_ecx = t11;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t12 = (SqItemValue_SetValueByType(XI_CAST(uint32_t *, t11), 0u), 0u);
    t13 = in_ecx;
    t14 = in_edx;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x80u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    (Mdl_UpdateEntryFlags(arg1, 0x80u, 0u), 0u);
    return;
}
