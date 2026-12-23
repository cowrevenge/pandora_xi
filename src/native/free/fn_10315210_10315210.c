/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10315210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10315210_10315210.h"

uint32_t fn_10315210(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_esi, uint32_t machine_ebx, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x10315228u: ecx = (*out_ecx); edx = (*out_edx); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_10315228;
    case 0x1031522fu: ecx = (*out_ecx); edx = (*out_edx); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1031522f;
    case 0x10315233u: ecx = (*out_ecx); edx = (*out_edx); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_10315233;
    case 0x1031523bu: ecx = (*out_ecx); edx = (*out_edx); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1031523b;
    case 0x10315246u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = in_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10315246;
    case 0x1031526cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = in_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1031526c;
    case 0x10315273u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = in_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10315273;
    case 0x1031527au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = in_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1031527a;
    case 0x10315282u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = in_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10315282;
    case 0x10315284u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_10315284;
    case 0x10315288u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = in_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10315288;
    case 0x1031528fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = in_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1031528f;
    case 0x10315293u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = in_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10315293;
    case 0x10315297u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = in_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10315297;
    case 0x1031529bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = in_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1031529b;
    case 0x103152a2u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = in_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_103152a2;
    case 0x103152a6u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = in_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_103152a6;
    case 0x103152aau: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = in_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_103152aa;
    case 0x103152aeu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = in_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_103152ae;
    case 0x103152b0u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = in_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_103152b0;
    case 0x103152b7u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = in_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_103152b7;
    case 0x103152beu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = in_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_103152be;
    case 0x103152c5u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = in_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_103152c5;
    case 0x10010315200u: ecx = (*out_ecx); edx = (*out_edx); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_10010315200;
    default: break;
    }
E_10315210:
    if ((arg1 & 3u) == 0u)
    {
        edx = arg1;
        goto L_1031523b;
    }
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = arg1;
L_10315228: ;
E_10315228:
    if (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) == (uint8_t)arg2)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
        edx = edx + 1u;
        goto L_10010315200;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
    edx = edx + 1u;
E_1031522f:
    if ((uint8_t)ecx == 0u) goto L_10315284;
E_10315233:
    if ((edx & 3u) != 0u) goto L_10315228;
L_1031523b: ;
E_1031523b:
    t1 = (uint8_t)arg2 | (uint32_t)(uint8_t)arg2 << 8u;
    ebx = t1 << 0x10u | t1;
L_10315246: ;
E_10315246:
    if (((~(xi_ld32(XI_PTR(unsigned char *, edx) + (0)) ^ ebx) ^ (xi_ld32(XI_PTR(unsigned char *, edx) + (0)) ^ ebx) + 0x7efefeffu) & 0x81010100u) != 0u)
    {
        edx = edx + 4u;
        goto L_10315288;
    }
    eax = ~xi_ld32(XI_PTR(unsigned char *, edx) + (0)) ^ xi_ld32(XI_PTR(unsigned char *, edx) + (0)) + 0x7efefeffu;
    esi = xi_ld32(XI_PTR(unsigned char *, edx) + (0)) + 0x7efefeffu;
    edx = edx + 4u;
E_1031526c:
    if ((eax & 0x81010100u) == 0u) goto L_10315246;
    eax = eax & 0x81010100u;
E_10315273:
    if ((eax & 0x1010100u) != 0u) goto L_10315282;
E_1031527a:
    if ((esi & 0x80000000u) != 0u) goto L_10315246;
L_10315282: ;
E_10315282:
L_10315284: ;
E_10315284:
    *out_edx = edx;
    return 0u;
L_10315288: ;
E_10315288:
    if ((uint8_t)xi_ld32(XI_PTR(unsigned char *, edx) + (-4)) == (uint8_t)ebx) goto L_103152c5;
    eax = xi_ld32(XI_PTR(unsigned char *, edx) + (-4));
E_1031528f:
    if ((uint8_t)eax == 0u) goto L_10315282;
E_10315293:
    if ((uint8_t)(eax >> 8u) == (uint8_t)ebx) goto L_103152be;
E_10315297:
    if ((uint8_t)(eax >> 8u) == 0u) goto L_10315282;
E_1031529b:
    if ((uint8_t)(eax >> 0x10u) == (uint8_t)ebx) goto L_103152b7;
    eax = eax >> 0x10u;
E_103152a2:
    if ((uint8_t)eax == 0u) goto L_10315282;
E_103152a6:
    if ((uint8_t)(eax >> 8u) == (uint8_t)ebx) goto L_103152b0;
E_103152aa:
    if ((uint8_t)(eax >> 8u) == 0u) goto L_10315282;
E_103152ae:
    goto L_10315246;
L_103152b0: ;
E_103152b0:
    *out_edx = edx;
    return edx - 1u;
L_103152b7: ;
E_103152b7:
    *out_edx = edx;
    return edx - 2u;
L_103152be: ;
E_103152be:
    *out_edx = edx;
    return edx - 3u;
L_103152c5: ;
E_103152c5:
    *out_edx = edx;
    return edx - 4u;
L_10010315200: ;
E_10010315200:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    *out_ebx = (uint8_t)arg2;
    *out_edx = edx;
    return pnx_gcall_at(pnx_esp, 0x10315200u, 0xfu, (uint32_t)(uintptr_t)((uint32_t)(uint8_t)arg2 << 8u), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edx), 0u);
    return eax;
}
