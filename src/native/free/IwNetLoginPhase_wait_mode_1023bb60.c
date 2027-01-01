/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023bb60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "IwNetLoginPhase_wait_mode_1023bb60.h"
#include "gcLoginGetInfoMationString_100f0020.h"
#include "LobbyUi_WaitForState1_1023e4d0.h"
#include "NT_NT_SYS_modeGet_100db140.h"
#include "NT_NT_SYS_modeSet_100db170.h"

uint32_t IwNetLoginPhase_wait_mode(uint32_t arg4, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    double d15;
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
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi)); LobbyUi_WaitForState1(XI_CAST(unsigned char *, (*out_ecx)), 0u, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx); }
    t1 = (*out_edx);
    t2 = arg_0x8;
    t3 = arg_0x4;
    *out_eax = t2;
    t4 = (XI_GLOBAL(uint32_t, 0x103601bcu));
    t5 = NT_NT_SYS_modeSet(XI_CAST(struct NT *, t4), t3, t2, t1, (pnx_sp0_src - 0x14u), out_edx);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_edx = t7;
    { xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi)); t8 = LobbyUi_WaitForState1(XI_CAST(unsigned char *, (*out_ecx)), 0u, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx); }
    t9 = (*out_edx);
    if ((int32_t)t8 < 0)
    {
        eax = t8;
        goto L_1023bbfd;
    }
    eax = t8;
    edx = t9;
    esi = t3;
    arg_0x4 = xi_as_u32((float)((float)(double)(int32_t)arg4));
L_1023bb9b: ;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t10 = (gcLoginGetInfoMationString(&pnx_callee_eax), pnx_callee_eax); }
    eax = t10;
    ecx = (XI_GLOBAL(uint32_t, 0x10669058u));
    edx = (XI_GLOBAL(uint32_t, 0x10669058u)) + 0x14u;
L_1023bbaf: ;
    t11 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, edx), (uint8_t)((uint8_t)t11));
    if ((uint8_t)t11 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t11;
        edx = edx + 1u;
        goto L_1023bbaf;
    }
    t12 = arg3 + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu)) + 0xcu));
    t13 = (XI_GLOBAL(uint32_t, 0x1066905cu));
    t14 = (XI_GLOBAL(uint32_t, 0x103601bcu));
    arg_0x8 = t12;
    d15 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 / (double)xi_as_f32(arg_0x4));
    xi_stf32(XI_PTR(unsigned char *, t13 + 0x14u), (float)((float)d15));
    *out_eax = t12;
    *out_edx = t14;
    t16 = (XI_GLOBAL(uint32_t, 0x103601bcu));
    { pnx_callee_eax = (*out_eax); t17 = (NT_NT_SYS_modeGet(XI_CAST(uint32_t *, t16), &pnx_callee_eax), pnx_callee_eax); }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (t17 == esi) goto L_1023bc03;
    eax = t17;
    ecx = t18;
    edx = t19;
    if ((int32_t)eax > 200) goto L_1023bbfd;
    *out_eax = eax;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi)); t20 = LobbyUi_WaitForState1(XI_CAST(unsigned char *, (*out_ecx)), 0u, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx); }
    t21 = (*out_edx);
    if ((int32_t)t20 >= 0)
    {
        eax = t20;
        edx = t21;
        goto L_1023bb9b;
    }
    eax = t20;
L_1023bbfd: ;
    return 0xffffffffu;
L_1023bc03: ;
    return 0u;
}
