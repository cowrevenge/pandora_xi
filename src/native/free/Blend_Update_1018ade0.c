/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018ade0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Blend_Update_1018ade0.h"
#include "Blend_AllocResult_1018aeb0.h"
#include "Blend_FreeResult_1018ada0.h"
#include "Blend_Update_1018ade0.h"
#include "Env_BlendKeys_10189490.h"
#include "Env_BlendTimeOfDay_1018a340.h"
#include "Time_Normalize_1018bc40.h"
#include "Time_SubtractFrameScale_1018c290.h"
#include "YmCombineWeather_Release_1018abf0.h"

void Blend_Update(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
double d21;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1018adefu: in_eax = machine_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018adef;
    case 0x1018adf4u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018adf4;
    case 0x1018adfeu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018adfe;
    case 0x1018ae09u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018ae09;
    case 0x1018ae14u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018ae14;
    case 0x1018ae1bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018ae1b;
    case 0x1018ae32u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018ae32;
    case 0x1018ae47u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018ae47;
    case 0x1018ae68u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018ae68;
    case 0x1018ae6fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018ae6f;
    case 0x1018aea9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018aea9;
    default: break;
    }
E_1018ade0:
    if (xi_ld32(self + (8)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        ecx = xi_ld32(self + (8));
E_1018adef:
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
        (Blend_Update(0u, XI_CAST(unsigned char *, ecx), in_eax, in_ebx, ecx, edi, in_edx, in_esi, in_eax, in_ebx, edi, in_edx, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t1 = machine_edx;
        edx = t1;
    }
E_1018adf4:
    if (xi_ld32(self + (20)) == 0u)
    {
        eax = xi_ld32(self + (20));
E_1018ae14:
        if (xi_ld32(self + (8)) != 0u)
        {
            edi = xi_ld32(self + (8));
E_1018ae1b:
            *out_ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u);
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
            t6 = (YmCombineWeather_Release(0u, XI_CAST(unsigned char *, edi), eax, in_ebx, edi, edi, edx, in_esi, in_ebx, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            t7 = in_ecx;
            t8 = machine_edx;
            *out_edx = t8;
            t9 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1002c8b0u)(edi);
            t10 = machine_edx;
            xi_st32(self + (8), (uint32_t)(0u));
            eax = t9;
            edx = t10;
        }
    }
    else
    {
        eax = xi_ld32(self + (20));
E_1018adfe:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t2 = (uint32_t)(uintptr_t)(Time_SubtractFrameScale((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), machine_edx, machine_edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx));
        t3 = machine_edx;
        if ((uint8_t)t2 == 0u)
        {
            eax = t2;
            edx = t3;
        }
        else
        {
            eax = t2;
            edx = t3;
E_1018ae09:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t4 = (uint32_t)(uintptr_t)((Time_Normalize((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), 0u, eax, edx, &pnx_callee_edx), 0u));
            t5 = machine_edx;
            eax = t4;
            edx = t5;
        }
    }
E_1018ae32:
    xi_st32(self + (28), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    (Env_BlendTimeOfDay((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, 0u, edi, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    if (xi_ld32(self + (8)) != 0u)
    {
        ecx = xi_ld32(self + (8));
E_1018ae47:
        t11 = xi_ld32(self + (24));
        t12 = t11 - xi_ld32(self + (20));
        t13 = xi_ld32(self + (20));
        xi_stf32(self + (28), (float)((float)xi_fr(pnx_fcw, (double)(int32_t)t12 / (double)(int32_t)t11)));
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (32)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (32));
            edx = t13;
E_1018ae68:
            if (xi_ld32(self + (32)) != 0u)
            {
                ecx = xi_ld32(self + (32));
E_1018ae6f:
                xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t14 = (uint32_t)(uintptr_t)((Blend_AllocResult(eax, (uint32_t)(uintptr_t)(self), edx), 0u));
                t15 = xi_ld32(self + (28));
                t16 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (32));
                t17 = xi_ld32(self + (32));
                *out_eax = t17;
                *out_edx = t16;
                t18 = (Env_BlendKeys(XI_CAST(unsigned char *, t14), t17, t16, t15, 0u, 0u, t14, edi, edx, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
                t19 = machine_edx;
                (Blend_FreeResult((uint32_t *)(uintptr_t)(uintptr_t)(self), eax, (uint32_t)(uintptr_t)(self), edx), 0u);
                t20 = xi_ld32(self + (8));
                d21 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - (double)xi_ldf32(self + (28)));
                xi_st32(self + (32), (uint32_t)(t14));
                xi_stf32(XI_PTR(unsigned char *, t20) + (28), (uint32_t)((float)d21));
            }
        }
    }
E_1018aea9:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
