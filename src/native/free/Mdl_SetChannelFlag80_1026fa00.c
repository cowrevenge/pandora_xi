/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026fa00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_SetChannelFlag80_1026fa00.h"
#include "Mdl_QueryEntryFlag_1026f5a0.h"
#include "Mdl_UpdateEntryFlags_1026f9c0.h"
#include "SqItemValue_SetValueByType_10284ff0.h"

void Mdl_SetChannelFlag80(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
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
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x20u);
    (Mdl_QueryEntryFlag(arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), (pnx_sp0_src - 0x14u)), 0u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = (SqItemValue_SetValueByType(XI_CAST(uint32_t *, t3), 1u), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x80u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    pnx_esp = pnx_sp0_src - 0x8u;
    (Mdl_UpdateEntryFlags(arg1, 0x80u, 1u, out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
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
    pnx_esp = pnx_sp0_src - 0x10u;
    t8 = (SqItemValue_SetValueByType(XI_CAST(uint32_t *, t7), 1u), 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x80u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    pnx_esp = pnx_sp0_src - 0x8u;
    (Mdl_UpdateEntryFlags(arg1, 0x80u, 1u, out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    return;
L_1026fa79: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    t11 = xi_ld32(XI_PTR(unsigned char *, esi) + (180));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t11));
    *out_eax = eax;
    *out_ecx = t11;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t12 = (SqItemValue_SetValueByType(XI_CAST(uint32_t *, t11), 0u), 0u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x80u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    pnx_esp = pnx_sp0_src - 0x8u;
    (Mdl_UpdateEntryFlags(arg1, 0x80u, 0u, out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    return;
}
