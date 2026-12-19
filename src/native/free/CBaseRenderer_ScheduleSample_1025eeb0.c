/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025eeb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseRenderer_ScheduleSample_1025eeb0.h"

uint32_t CBaseRenderer_ScheduleSample(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char pnx_frame[128];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 88;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x1025eebeu: ecx = (*out_ecx); in_ebx = machine_ebx; in_edi = machine_edi; zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1025eebe;
    case 0x1025eec5u: ecx = (*out_ecx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1025eec5;
    case 0x1025eedbu: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; in_edi = machine_edi; zf = in_zf; goto E_1025eedb;
    case 0x1025eee4u: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; zf = in_zf; goto E_1025eee4;
    case 0x1025eee6u: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; zf = in_zf; goto E_1025eee6;
    case 0x1025eefcu: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; zf = in_zf; goto E_1025eefc;
    default: break;
    }
E_1025eeb0:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    if (arg1 != 0u) goto L_1025eec5;
E_1025eebe:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return arg1;
L_1025eec5: ;
E_1025eec5:
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    *out_eax = arg1;
    xi_st32(pnx_sp0 + (-60), xi_ld32(pnx_sp0 + (-20)));
    t1 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (88))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)))));
    t2 = (*out_ecx);
    if ((int32_t)t1 >= 0)
    {
        eax = t1;
        ecx = t2;
        zf = t1 == 0u;
        goto L_1025eee4;
    }
E_1025eedb:
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = in_edi;
    return 0u;
L_1025eee4: ;
E_1025eee4:
    if (!zf) goto L_1025eefc;
E_1025eee6:
    t3 = xi_ld32(self + (84));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291c4u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t3));   /* kernel32.dll!SetEvent */
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = in_edi;
    return 1u;
L_1025eefc: ;
E_1025eefc:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x68u));
    t4 = xi_ld32(self + (84));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t4));
    t5 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t5));
    t6 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t6));
    t7 = xi_ld32(self + (36));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t7));
    t8 = xi_ld32(self + (32));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t8));
    t9 = xi_ld32(self + (24));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t9));
    *out_eax = t9;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
    t10 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (0))) + (16))), 0x10u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x68u))));
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = in_edi;
    return (int32_t)t10 >= 0;
    return eax;
}
