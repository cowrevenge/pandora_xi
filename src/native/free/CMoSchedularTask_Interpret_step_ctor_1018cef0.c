/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018cef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_step_ctor_1018cef0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CMoSchedularTask_Interpret_step_ctor_shared_step_1018d0d0.h"
#include "CXiMainToCalc_MakeResult_i_1018d130.h"
#include "CXiSchStatus_GetCaster_1018c940.h"
#include "CXiSchStatus_GetResult_1018c980.h"
#include "CXiSchStatus_ctor_1018c610.h"
#include "Mem_AllocDefault_1002c890.h"
#include "XiActor_AddLockStatus_10083300.h"

uint32_t CMoSchedularTask_Interpret_step_ctor(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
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
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x1018cf04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1018cf04;
    case 0x1018cf19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1018cf19;
    case 0x1018cf2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1018cf2b;
    case 0x1018cf36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1018cf36;
    case 0x1018cf3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1018cf3d;
    case 0x1018cf3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1018cf3f;
    case 0x1018cf53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1018cf53;
    case 0x1018cf61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1018cf61;
    case 0x1018cf7bu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1018cf7b;
    case 0x1018cf7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1018cf7d;
    case 0x1018cf85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1018cf85;
    case 0x1018cf8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1018cf8c;
    case 0x1018cf8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1018cf8e;
    case 0x1018cf99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1018cf99;
    case 0x1018cfa0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1018cfa0;
    case 0x1018cfa2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1018cfa2;
    case 0x1018cfbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1018cfbe;
    case 0x1018cfc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1018cfc3;
    case 0x1018cfdau: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1018cfda;
    case 0x1018cfdcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1018cfdc;
    case 0x1018cfe4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1018cfe4;
    case 0x1018cfebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1018cfeb;
    case 0x1018cfedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1018cfed;
    case 0x1018cff8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1018cff8;
    case 0x1018cfffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1018cfff;
    case 0x1018d001u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1018d001;
    case 0x1018d01du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1018d01d;
    case 0x1018d02au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1018d02a;
    case 0x1018d03du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1018d03d;
    case 0x1018d061u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1018d061;
    case 0x1018d06fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1018d06f;
    case 0x1018d0c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1018d0c8;
    default: break;
    }

    { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = in_edx; t1 = Allocator_Generic(0x10u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
    t2 = (*out_edx);
    if (t1 == 0u) goto L_1018cf36;
    eax = t1;
    edx = t2;
    E_1018cf04: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t3 = (CXiSchStatus_ctor(eax, &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 == 0u)
    {
        edi = t3;
        loc_4 = t3;
    }
    else
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        edi = t3;
        loc_4 = t3;
    E_1018cf19: ;
        xi_st8(XI_PTR(unsigned char *, edi + 2u), (uint8_t)(1u));
        *out_eax = eax;
        *out_edx = edx;
        t6 = Mem_AllocDefault(0x68u, (*out_edx), (pnx_sp0_src - 0x18u), out_ecx, out_edx);
        t7 = (*out_edx);
        if (t6 == 0u)
        {
            eax = t6;
            edx = t7;
    E_1018cf3d: ;
            esi = 0u;
        }
        else
        {
            eax = t6;
            edx = t7;
    E_1018cf2b: ;
            *out_eax = eax;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t8 = (CMoSchedularTask_Interpret_step_ctor_shared_step(eax, &pnx_callee_eax), pnx_callee_eax); }
            t9 = (*out_edx);
            eax = t8;
            edx = t9;
            esi = t8;
        }
    E_1018cf3f: ;
        xi_st32(XI_PTR(unsigned char *, edi + 0xcu), (uint32_t)(esi));
        *out_eax = eax;
        *out_edx = edx;
        t10 = CXiSchStatus_GetResult(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, (*out_eax), (uint32_t)(uintptr_t)(self), (*out_edx), (*out_esi), (pnx_sp0_src - 0x18u), out_edx, &pnx_callee_esi);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        if (t10 != 0u)
        {
            ecx = t11;
            edx = t12;
    E_1018cf53: ;
            if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + 0x1eu)) == 1u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    E_1018cfc3: ;
                t13 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax + 0x1cu));
                CXiMainToCalc_MakeResult_i(0u, XI_CAST(unsigned char *, esi), t13, (*out_eax), (*out_edi), t13, (*out_esi), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_edi, &pnx_callee_esi);
                if ((int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + 0x1cu)) <= 0)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    E_1018cfda: ;
                    edx = 0u;
                    ebx = 0u;
L_1018cfdc: ;
    E_1018cfdc: ;
                    if ((int32_t)edx >= (int16_t)xi_ld16(XI_PTR(unsigned char *, eax + 0x64u)))
                    {
    E_1018cfeb: ;
                        eax = 0u;
                    }
                    else
                    {
    E_1018cfe4: ;
                        eax = ebx + xi_ld32(XI_PTR(unsigned char *, eax + 0x20u));
                    }
    E_1018cfed: ;
                    if ((int32_t)edx >= (int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi + 0xcu)) + 0x64u)))
                    {
    E_1018cfff: ;
                        edi = 0u;
                    }
                    else
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, edi + 0xcu));
    E_1018cff8: ;
                        edi = ebx + xi_ld32(XI_PTR(unsigned char *, ecx + 0x20u));
                    }
    E_1018d001: ;
                    esi = eax;
                    ecx = 0xdu;
                    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                    if ((int32_t)(edx + 1u) < (int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + 0x1cu)))
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
                        edx = edx + 1u;
                        ebx = ebx + 0x34u;
                        edi = loc_4;
                        goto L_1018cfdc;
                    }
                    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
                    edi = loc_4;
                }
    E_1018d01d: ;
                if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + 0x1cu)) != 1u)
                {
                    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + 0x1cu));
                    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    E_1018d02a: ;
                    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(int16_t)eax * 0x34u + xi_ld32(XI_PTR(unsigned char *, ecx + 0x20u)) - 0x24u)) & 1u)
                    {
                        edx = (uint32_t)(int16_t)eax * 3u;
                        eax = (uint32_t)(int16_t)eax * 0xdu;
    E_1018d03d: ;
                        *out_eax = eax;
                        *out_edx = edx;
                        t14 = CXiSchStatus_GetResult(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, (*out_eax), (uint32_t)(uintptr_t)(self), (*out_edx), (*out_esi), (pnx_sp0_src - 0x1cu), out_edx, &pnx_callee_esi);
                        t15 = (*out_edx);
                        *out_edx = t15;
                        t16 = XiActor_AddLockStatus(XI_CAST(uint32_t *, t14), (*out_eax), out_ecx, out_edx);
                        t17 = (*out_edx);
                        t18 = xi_ld8(XI_PTR(unsigned char *, edi + 2u));
                        xi_st8(XI_PTR(unsigned char *, edi + 2u), (uint8_t)((uint8_t)(t18 | 2u)));
                        *out_edx = (t17 & 0xffffff00u) | t18 | 2u;
                        t19 = CXiSchStatus_GetCaster(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_eax), (uint32_t)(uintptr_t)(self), (*out_edx), out_edx);
                        t20 = (*out_edx);
                        if (t19 != 0u)
                        {
                            eax = t19;
                            edx = t20;
    E_1018d061: ;
                            *out_eax = eax;
                            *out_edx = edx;
                            t21 = CXiSchStatus_GetCaster(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_eax), (uint32_t)(uintptr_t)(self), (*out_edx), out_edx);
                            t22 = (*out_edx);
                            XiActor_AddLockStatus(XI_CAST(uint32_t *, t21), (*out_eax), out_ecx, out_edx);
                        }
                    }
                }
            }
            else
            {
                ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + 0x1eu));
    E_1018cf61: ;
                CXiMainToCalc_MakeResult_i(0u, XI_CAST(unsigned char *, esi), (uint32_t)(int16_t)ecx, (*out_eax), (*out_edi), edx, (*out_esi), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_edi, &pnx_callee_esi);
                if ((int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + 0x1eu)) > 0)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    E_1018cf7b: ;
                    edx = 0u;
                    ebx = 0u;
L_1018cf7d: ;
    E_1018cf7d: ;
                    if ((int32_t)edx >= (int16_t)xi_ld16(XI_PTR(unsigned char *, eax + 0x64u)))
                    {
    E_1018cf8c: ;
                        eax = 0u;
                    }
                    else
                    {
    E_1018cf85: ;
                        eax = ebx + xi_ld32(XI_PTR(unsigned char *, eax + 0x20u));
                    }
    E_1018cf8e: ;
                    if ((int32_t)edx >= (int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi + 0xcu)) + 0x64u)))
                    {
    E_1018cfa0: ;
                        edi = 0u;
                    }
                    else
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, edi + 0xcu));
    E_1018cf99: ;
                        edi = ebx + xi_ld32(XI_PTR(unsigned char *, ecx + 0x20u));
                    }
    E_1018cfa2: ;
                    esi = eax;
                    ecx = 0xdu;
                    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                    if ((int32_t)(edx + 1u) < (int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + 0x1eu)))
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
                        edx = edx + 1u;
                        ebx = ebx + 0x34u;
                        edi = loc_4;
                        goto L_1018cf7d;
                    }
                    edi = loc_4;
    E_1018cfbe: ;
                }
            }
    E_1018d06f: ;
            t23 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + 4u));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi + 0xcu)) + 4u), (uint32_t)(t23));
            t24 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + 8u));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi + 0xcu)) + 8u), (uint32_t)(t24));
            t25 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + 0xcu));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi + 0xcu)) + 0xcu), (uint32_t)(t25));
            t26 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + 0x18u));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi + 0xcu)) + 0x18u), (uint32_t)(t26));
            t27 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + 0x1cu));
            xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi + 0xcu)) + 0x1cu), (uint16_t)((uint16_t)t27));
            xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi + 0xcu)) + 0x1eu), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + 0x1eu))));
            t28 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + 0x10u));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi + 0xcu)) + 0x10u), (uint32_t)(t28));
        }
    }
    E_1018d0c8: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return edi;
L_1018cf36: ;
    E_1018cf36: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
}
