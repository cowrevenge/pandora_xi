/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dc360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTimeSet_100dc360.h"
#include "xiGetTickCount_100d95d0.h"

uint32_t ntTimeSet(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
;
    switch (pnx_entry)
    {
    case 0x100dc370u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100dc370;
    case 0x100dc378u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100dc378;
    case 0x100dc37fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_100dc37f;
    case 0x100dc383u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_100dc383;
    case 0x100dc385u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_100dc385;
    case 0x100dc38eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100dc38e;
    default: break;
    }
E_100dc360:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    t1 = arg_0x4;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t1));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-16), xi_ld32(pnx_sp0 + (-4)));
    t2 = (uint32_t)(uintptr_t)(xiGetTickCount(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, edx, esi, in_ebp, in_ebx, in_edi, edx, esi, t1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t3 = in_ecx;
    t4 = machine_edx;
    eax = t2;
    ecx = t3;
    edx = t4;
    esi = t1;
E_100dc370:
    if (eax == 1u) goto L_100dc38e;
E_100dc378:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(esi));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t5 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329470u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));   /* ws2_32.dll!gethostbyname */
    eax = t5;
E_100dc37f:
    if (eax != 0u) goto L_100dc385;
E_100dc383:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    return eax;
L_100dc385: ;
E_100dc385:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    return xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (12))) + (0))) + (0));
L_100dc38e: ;
E_100dc38e:
    *out_esi = in_esi;
    return arg_0x4;
    return eax;
}
