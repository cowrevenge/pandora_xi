/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10103440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntGameInit_do_ntTimeNowGet_10103440.h"
#include "NetCellFont_IsInitialized_100dc2c0.h"
#include "ntGameInit_do_gcLoginCliinitProc_begin_zone_100f02b0.h"
#include "nt_sys_is_initialized_100dbca0.h"

uint32_t ntGameInit_do_ntTimeNowGet(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(void))(uintptr_t)0x100dc120u)();
    t2 = in_ecx;
    t3 = machine_edx;
    if ((XI_GLOBAL(uint32_t, 0x104e0af4u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e0af4u));
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_10103455;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104e0af4u));
    return eax & 0xffffff00u;
L_10103455: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = ((uint32_t (*)(void))(uintptr_t)0x100dbeb0u)();
    t5 = in_ecx;
    t6 = machine_edx;
    if ((uint8_t)t4 != 1u)
    {
        eax = t4;
        goto L_101034a2;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t7 = nt_sys_is_initialized();
    t8 = in_ecx;
    t9 = machine_edx;
    if ((uint8_t)t7 != 1u)
    {
        eax = t7;
        goto L_101034a2;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t10 = NetCellFont_IsInitialized();
    t11 = in_ecx;
    t12 = machine_edx;
    if ((uint8_t)t10 != 1u)
    {
        eax = t10;
        goto L_101034a2;
    }
    ecx = t11;
    edx = t12;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af0u))) + (344)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af0u))) + (344));
        goto L_101034a6;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af0u))) + (344));
    if (eax <= esi)
    {
        eax = -(0x7fffffffu < esi - eax) + 1u;
        edx = 0x7fffffffu;
    }
    else
    {
        eax = 0x7fffffffu < eax - esi;
        ecx = 0x7fffffffu;
    }
    if (eax == 0u) goto L_101034a6;
L_101034a2: ;
    return eax & 0xffffff00u;
L_101034a6: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    ntGameInit_do_gcLoginCliinitProc_begin_zone(0u, in_eax, 0u, 0u, in_ecx, 0u, edx, esi, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t13 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x104e0af0u)) + (0)) + 1u;
    xi_st32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x104e0af0u)) + (0), (uint32_t)(t13));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af0u))) + (172), (uint32_t)(0u));
    t14 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af4u))) + (1092)) + 1u;
    t15 = (XI_GLOBAL(uint32_t, 0x104e0af4u));
    xi_st32(XI_PTR(unsigned char *, t15) + (1092), (uint32_t)(t14));
    return (t15 & 0xffffff00u) | 1u;
    return eax;
}
