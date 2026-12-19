/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10324c09.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_getenv_lk_10324c09_10324c09.h"
#include "fn_10317480_10317480.h"
#include "free_wtomb_environ_10326637_10326637.h"

uint32_t free_getenv_lk_10324c09(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    if ((XI_GLOBAL(uint32_t, 0x109f9430u)) == 0u)
    {
        edx = in_edx;
        goto L_10324c80;
    }
    esi = (XI_GLOBAL(uint32_t, 0x109b26e4u));
    if (esi != 0u)
    {
        eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_10324c3a;
    }
    if ((XI_GLOBAL(uint32_t, 0x109b26ecu)) == esi)
    {
        edx = in_edx;
        goto L_10324c80;
    }
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (uint32_t)(uintptr_t)(free_wtomb_environ_10326637((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, (uint32_t)(uintptr_t)(self), edi, in_edx, esi, in_edx, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edx));
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 != 0u)
    {
        edx = t3;
        goto L_10324c80;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    if ((XI_GLOBAL(uint32_t, 0x109b26e4u)) == 0u) goto L_10324c80;
    esi = (XI_GLOBAL(uint32_t, 0x109b26e4u));
L_10324c3a: ;
    if (arg1 == 0u) goto L_10324c80;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t4 = fn_10317480(arg1, eax, machine_edx, &pnx_callee_edx);
    t5 = machine_edx;
    ecx = arg1;
    edx = t5;
    edi = t4;
L_10324c4b: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u) goto L_10324c80;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t6 = fn_10317480(eax, eax, machine_edx, &pnx_callee_edx);
    t7 = machine_edx;
    if (t6 <= edi)
    {
        ecx = eax;
        edx = t7;
        goto L_10324c73;
    }
    ecx = eax;
    edx = t7;
    if (xi_ld8(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi) + (0)))) != 0x3du) goto L_10324c73;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
    t8 = pnx_gcall(0x103265f8u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t9 = in_ecx;
    t10 = machine_edx;
    if (t8 == 0u)
    {
        edx = t10;
        goto L_10324c78;
    }
    ecx = t9;
    edx = t10;
L_10324c73: ;
    esi = esi + 4u;
    goto L_10324c4b;
L_10324c78: ;
    eax = edi + xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + 1u;
L_10324c82: ;
    *out_edx = edx;
    return eax;
L_10324c80: ;
    eax = 0u;
    goto L_10324c82;
    return eax;
}
