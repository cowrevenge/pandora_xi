/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10038330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MusicFont_QueueSoundCmdIfChannelsBelowLimit_10038330.h"
#include "Acter_IsEvent_10087060.h"
#include "LobbyThread_QueryChannels_10246180.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "se_sep_check_magic_10246050.h"

uint32_t MusicFont_QueueSoundCmdIfChannelsBelowLimit(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d8;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x1046393cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1046393cu));
        edx = in_edx;
        goto L_100383cd;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1046393cu));
    if ((int32_t)arg3 >= 0)
    {
        if ((int32_t)arg3 <= 127)
        {
            esi = arg3;
        }
        else
        {
            esi = 0x7fu;
        }
    }
    else
    {
        esi = 0u;
    }
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x10456a94u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = (Acter_IsEvent(eax, in_ecx, machine_edx), 0u);
    t3 = machine_edx;
    if ((uint8_t)t2 == 0u)
    {
        eax = t2;
        edx = t3;
        edi = t1;
    }
    else
    {
        eax = t2;
        edx = t3;
        edi = t1;
        if ((XI_GLOBAL(uint32_t, 0x10463924u)) == 0u)
        {
            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10463924u));
        }
        else
        {
            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10463924u));
            edi = 0x14u;
        }
    }
    *out_ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
    *out_edx = edx;
    t4 = (XI_GLOBAL(uint32_t, 0x1046393cu));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t5 = LobbyThread_QueryChannels(5u, 0xffffffffu, 0xffffffffu, &pnx_callee_edx);
    t6 = in_ecx;
    t7 = machine_edx;
    if ((int32_t)t5 >= (int32_t)edi)
    {
        eax = t5;
        edx = t7;
        goto L_100383cd;
    }
    ecx = t6;
    edx = t7;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) == 0x8bfu)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        goto L_1003839c;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    if (eax != 0x80fu) goto L_100383ac;
L_1003839c: ;
    if ((XI_GLOBAL(uint32_t, 0x104638f4u)) != 0u) goto L_100383c8;
    XI_GLOBAL(uint32_t, 0x104638f4u) = (uint8_t)(1u);
;
L_100383ac: ;
    *out_edx = edx;
    d8 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0));
    xi_fpush(pnx_st, pnx_top, d8);
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t9 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t10 = machine_edx;
    *out_edx = t10;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    t11 = se_sep_check_magic(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1046393cu))), arg1, t9, esi, 0u, eax, edx, &pnx_callee_edx);
    t12 = machine_edx;
    *out_edx = t12;
    return t11;
L_100383c8: ;
    *out_edx = edx;
    return 0u;
L_100383cd: ;
    *out_edx = edx;
    return 0xffffffffu;
    return eax;
}
