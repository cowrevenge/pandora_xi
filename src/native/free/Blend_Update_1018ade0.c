/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018ade0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Blend_Update_1018ade0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "Blend_AllocResult_1018aeb0.h"
#include "Blend_FreeResult_1018ada0.h"
#include "Blend_Update_1018ade0.h"
#include "Env_BlendKeys_10189490.h"
#include "Env_BlendTimeOfDay_1018a340.h"
#include "Time_Normalize_1018bc40.h"
#include "Time_SubtractFrameScale_1018c290.h"
#include "YmCombineWeather_Release_1018abf0.h"

void Blend_Update(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
double d21;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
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
    case 0x1018adefu: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018adef;
    case 0x1018adf4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018adf4;
    case 0x1018adfeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018adfe;
    case 0x1018ae09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018ae09;
    case 0x1018ae14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018ae14;
    case 0x1018ae1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018ae1b;
    case 0x1018ae32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018ae32;
    case 0x1018ae47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018ae47;
    case 0x1018ae68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018ae68;
    case 0x1018ae6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018ae6f;
    case 0x1018aea9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018aea9;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        (Blend_Update(0u, XI_CAST(unsigned char *, ecx), in_eax, in_ebx, edi, in_edx, in_esi, in_ebx, edi, in_esi, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t1 = (*out_edx);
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
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
            t6 = (YmCombineWeather_Release(0u, XI_CAST(unsigned char *, edi), in_ebx, edi, edx, in_esi, in_ebx, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t7 = (*out_ecx);
            t8 = (*out_edx);
            *out_edx = t8;
            t9 = Mem_FreeBlockMergeNeighbours(0u, pnx_esp, edi, &pnx_callee_edx);
            t10 = (*out_edx);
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t2 = (uint32_t)(uintptr_t)(Time_SubtractFrameScale((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), eax, (*out_edx), (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
        t3 = (*out_edx);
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
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t4 = (uint32_t)(uintptr_t)(Time_Normalize((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), 0u, eax, edx, (uint32_t *)(uintptr_t)(out_edx)));
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
        }
    }
E_1018ae32:
    xi_st32(self + (28), (uint32_t)(0x3f800000u));
    pnx_esp = pnx_sp0_src - 0x14u;
    (Env_BlendTimeOfDay((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, 0u, edi, edx, 0u, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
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
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                t14 = (Blend_AllocResult(eax, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t15 = xi_ld32(self + (28));
                t16 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (32));
                t17 = xi_ld32(self + (32));
                *out_eax = t17;
                *out_edx = t16;
                t18 = (Env_BlendKeys(XI_CAST(unsigned char *, t14), t17, t16, t15, 0u, 0u, edi, 0u, 0u, (pnx_esp - 0x10u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                t19 = (*out_edx);
                (Blend_FreeResult((uint32_t *)(uintptr_t)(uintptr_t)(self), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t20 = xi_ld32(self + (8));
                d21 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - (double)xi_ldf32(self + (28)));
                xi_st32(self + (32), (uint32_t)(t14));
                xi_stf32(XI_PTR(unsigned char *, t20) + (28), (float)((float)d21));
            }
        }
    }
E_1018aea9:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
