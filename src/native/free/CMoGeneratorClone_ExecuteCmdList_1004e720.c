/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1004e720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoGeneratorClone_ExecuteCmdList_1004e720.h"
#include "CMoSpline_ReleaseRef_10063b20.h"
#include "Generator_ClearSubobjectOrSetFlag_10053890.h"
#include "Idle_11YmGeneraterFP6YmElem_native_100496f0.h"
#include "Scheduler_Execute_10056c70.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"
#include "YmGenerater_IsNever_100539e0.h"
#include "YmGenerater_Stop_100538e0.h"
#include "YmGenerater_create_kill_task_10053370.h"
#include "free_ftol_10311c6c_10311c6c.h"

void CMoGeneratorClone_ExecuteCmdList(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
double d14;
    double d22;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x1004e74au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1004e74a;
    case 0x1004e74cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1004e74c;
    case 0x1004e754u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1004e754;
    case 0x1004e765u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1004e765;
    case 0x1004e76cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1004e76c;
    case 0x1004e777u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1004e777;
    case 0x1004e781u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1004e781;
    case 0x1004e794u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1004e794;
    case 0x1004e799u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1004e799;
    case 0x1004e7aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1004e7aa;
    case 0x1004e7c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1004e7c2;
    case 0x1004e7c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1004e7c8;
    case 0x1004e7d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004e7d2;
    case 0x1004e7d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1004e7d7;
    case 0x1004e7e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004e7e1;
    case 0x1004e7e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1004e7e6;
    case 0x1004e7f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1004e7f1;
    case 0x1004e7fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1004e7fb;
    case 0x1004e809u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004e809;
    case 0x1004e80du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004e80d;
    case 0x1004e81du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004e81d;
    case 0x1004e834u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004e834;
    case 0x1004e84cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004e84c;
    case 0x1004e858u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004e858;
    case 0x1004e861u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004e861;
    case 0x1004e86au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1004e86a;
    case 0x1004e871u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1004e871;
    case 0x1004e881u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004e881;
    case 0x1004e889u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004e889;
    case 0x1004e891u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1004e891;
    case 0x1004e897u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1004e897;
    case 0x1004e8a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1004e8a8;
    default: break;
    }
E_1004e720:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    t1 = arg_0x4 + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg_0x4) + (374));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t1));
    if (xi_ld32(self + (236)) == 0u)
    {
        loc_c = in_ebx;
        loc_10 = in_ebp;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_1004e8a8;
    }
    edx = t1;
    ebx = arg_0x4;
    esi = xi_ld32(self + (236));
    loc_8 = t1;
E_1004e74a:
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    loc_c = in_ebx;
    loc_10 = in_ebp;
    loc_14 = in_esi;
    loc_18 = in_edi;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_1004e754: ;
E_1004e754:
    if ((uint8_t)xi_ld32(XI_PTR(unsigned char *, esi) + (0)) - 1u > 5u) goto L_1004e891;
    eax = (uint8_t)xi_ld32(XI_PTR(unsigned char *, esi) + (0)) - 1u;
L_1004e765: ;
E_1004e765:
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x1004e8b4u + eax * 4u));
    switch (t2 - XI_RD)
    {
    case 0x1004e76cu: goto L_1004e76c;
    case 0x1004e799u: goto L_1004e799;
    case 0x1004e7aau: goto L_1004e7aa;
    case 0x1004e7e6u: goto L_1004e7e6;
    case 0x1004e86au: goto L_1004e86a;
    case 0x1004e891u: goto L_1004e891;
    default: XI_TRAP(0x1004e765u, "switch");
    }
    return;
L_1004e74c: ;
E_1004e74c:
    ecx = loc_4;
    edx = loc_8;
    goto L_1004e754;
L_1004e76c: ;
E_1004e76c:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u) goto L_1004e891;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_1004e777:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_1004e891;
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_1004e781:
    if ((uint8_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (236))) + (0)) - 1u <= 5u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, eax) + (236));
        eax = (uint8_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (236))) + (0)) - 1u;
        goto L_1004e765;
    }
    esi = xi_ld32(XI_PTR(unsigned char *, eax) + (236));
E_1004e794:
L_1004e891: ;
E_1004e891:
    if ((uint8_t)xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u) goto L_1004e8a8;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_1004e897:
    if (esi + (eax >> 8u & 0x1fu) * 4u != 0u)
    {
        esi = esi + (eax >> 8u & 0x1fu) * 4u;
        goto L_1004e74c;
    }
L_1004e8a8: ;
E_1004e8a8:
    *out_ebx = loc_c;
    *out_esi = loc_14;
    *out_edi = loc_18;
    *out_ebp = loc_10;
    return;
L_1004e799: ;
E_1004e799:
    d22 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (276));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (272), (float)((float)d22));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    goto L_1004e891;
L_1004e7aa: ;
E_1004e7aa:
    if (xi_ld32(XI_PTR(unsigned char *, edx + (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) >> 0xdu & 0x3fu) * 4u + 0x1cu)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edx + (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) >> 0xdu & 0x3fu) * 4u + 0x1cu));
E_1004e7c2:
        if (ecx == 0u)
        {
E_1004e7d7:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);

            (CMoSpline_ReleaseRef(0x30u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_1004e7e1:
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
        }
        else
        {
            eax = ecx;
E_1004e7c8:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);

            (CMoSpline_ReleaseRef(xi_ld32(XI_PTR(unsigned char *, eax) + (0)) + 0x30u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_1004e7d2:
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
        }
    }
    goto L_1004e891;
L_1004e7e6: ;
E_1004e7e6:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_1004e7f1:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
        {
            edi = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_1004e7fb:
            *out_eax = eax;
            *out_edx = edx;
            t8 = xi_ld16(XI_PTR(unsigned char *, edi) + (214));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);

            t9 = YmGenerater_IsNever(XI_CAST(unsigned char *, edi), edx, (uint32_t *)(uintptr_t)(out_edx));
            t10 = (*out_ecx);
            t11 = (*out_edx);
            eax = t9;
            ecx = t10;
            edx = t11;
            ebp = (uint32_t)(int16_t)t8;
E_1004e809:
            if ((uint8_t)eax != 0u)
            {
E_1004e80d:
                xi_st32(pnx_sp0 + (-28), (uint32_t)(ecx));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
                *out_ebp = ebp;
                *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);

                t12 = YmGenerater_Stop(0u, XI_CAST(unsigned char *, edi), 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), ebp, ebx, edi, (*out_edx), esi, in_fswx, ebp, edi, esi, (pnx_esp - 0x8u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t13 = (*out_edx);
                eax = t12;
                edx = t13;
            }
E_1004e81d:
            *out_edx = edx;
            d14 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3760)) + (double)(XI_GLOBAL(float, 0x1032961cu)));
            xi_fpush(pnx_st, pnx_top, d14);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);

            t15 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t16 = (*out_edx);
            eax = t15;
            edx = t16;
E_1004e834:
            xi_st16(XI_PTR(unsigned char *, edi) + (214), (uint16_t)((uint16_t)eax));
            xi_st32(XI_PTR(unsigned char *, edi) + (204), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);

            t17 = (YmGenerater_create_kill_task(XI_CAST(unsigned char *, edi), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t18 = (*out_edx);
            eax = t17;
            edx = t18;
E_1004e84c:
            t19 = arg_0x4;
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t19));
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);

            t20 = Idle_11YmGeneraterFP6YmElem_native(0u, XI_CAST(unsigned char *, edi), t19, eax, ebp, ebx, edi, (*out_edx), esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x8u), t19, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t21 = (*out_edx);
            eax = t20;
            edx = t21;
            ebx = t19;
E_1004e858:
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);

            (Generator_ClearSubobjectOrSetFlag(XI_CAST(unsigned char *, edi), 0u, eax, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1004e861:
            xi_st16(XI_PTR(unsigned char *, edi) + (214), (uint16_t)((uint16_t)ebp));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
        }
    }
    goto L_1004e891;
L_1004e86a: ;
E_1004e86a:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_1004e871:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        *out_eax = eax;
        *out_edx = edx;
        t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        pnx_esp = pnx_sp0_src - 0x18u;

        t4 = YmAttachments_YmAttachments_GetTarget(XI_CAST(struct YmAttachments *, ecx + 0x30u), edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
        ebp = t3;
        edi = ecx + 0x30u;
E_1004e881:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x20u;

        t6 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, edi), edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
E_1004e889:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
        pnx_esp = pnx_sp0_src - 0x18u;

        Scheduler_Execute(XI_CAST(unsigned char *, ebp), eax, xi_ld32(pnx_sp0 + (-36)), xi_ld32(pnx_sp0 + (-32)), xi_ld32(pnx_sp0 + (-28)), eax, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
    }
    goto L_1004e891;
}
