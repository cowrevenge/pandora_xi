/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102750b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqTimerNow_102750b0.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqTimerNow(uint32_t pnx_entry, unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
double d14;
    double d16;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    int64_t q13;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t15;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102750bcu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_102750bc;
    case 0x102750c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102750c7;
    case 0x102750cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102750cb;
    case 0x102750dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102750df;
    case 0x102750e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102750e9;
    case 0x102750ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102750ec;
    case 0x102750f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102750f7;
    case 0x1027510au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1027510a;
    case 0x10275115u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10275115;
    case 0x1027514bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1027514b;
    default: break;
    }
E_102750b0:
    if ((XI_GLOBAL(uint32_t, 0x103b27e8u)) == 0u) goto L_1027510a;
    eax = (XI_GLOBAL(uint32_t, 0x103b27e8u));
E_102750bc:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1099cee0u));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103292ecu))), 0x10u, 0u, 0u, 0u, 1u, 0x1099cee0u);   /* kernel32.dll!QueryPerformanceFrequency */
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_102750c7:
    if (eax == 0u)
    {
E_102750cb:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0xcdu));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103b2818u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103b27fcu));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t4 = sq_debug_printf(0x103b27fcu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
E_102750df:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103b27ecu));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x14u;
        t7 = sq_debug_printf(0x103b27ecu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
E_102750e9: ;
    }
E_102750ec:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1099cee8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291acu))), 0x10u, 0u, 0u, 0u, 1u, 0x1099cee8u);   /* kernel32.dll!QueryPerformanceCounter */
E_102750f7:
    t10 = (XI_GLOBAL(uint32_t, 0x1099cef0u));
    XI_GLOBAL(uint32_t, 0x103b27e8u) = (uint32_t)(0u);
;
    return t10;
L_1027510a: ;
E_1027510a:
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291acu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));   /* kernel32.dll!QueryPerformanceCounter */
E_10275115:
    t11 = xi_ld32(pnx_sp0 + (-8));
    t12 = (XI_GLOBAL(uint32_t, 0x1099cee8u));
    q13 = (int64_t)(XI_GLOBAL(uint32_t, 0x1099cee0u));
    XI_GLOBAL(uint32_t, 0x1099cee8u) = (uint32_t)(t11);
;
    d14 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10340b14u)) / (double)(int64_t)q13);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t11 - t12));
    t15 = xi_ld32(pnx_sp0 + (-4));
    XI_GLOBAL(uint32_t, 0x1099ceecu) = (uint32_t)(t15);
;
    d16 = xi_fr(pnx_fcw, d14 * (double)(int32_t)(t11 - t12));
    xi_fpush(pnx_st, pnx_top, d16);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t17 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    eax = t17;
E_1027514b:
    t18 = eax + (XI_GLOBAL(uint32_t, 0x1099cef0u));
    XI_GLOBAL(uint32_t, 0x1099cef0u) = (uint32_t)(t18);
;
    return t18;
    return eax;
}
