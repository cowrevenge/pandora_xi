/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021c7e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqHelp_Rebuild_1021c7e0.h"
#include "fn_103156f3_103156f3.h"
#include "send_0x03A_item_stack_100ebf40.h"

uint32_t FaqHelp_Rebuild(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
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
    switch (pnx_entry)
    {
    case 0x1021c7f6u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1021c7f6;
    case 0x1021c810u: self = XI_CAST(unsigned char *, (*out_ecx)); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1021c810;
    case 0x1021c818u: self = XI_CAST(unsigned char *, (*out_ecx)); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1021c818;
    case 0x1021c821u: self = XI_CAST(unsigned char *, (*out_ecx)); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1021c821;
    case 0x1021c832u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, (*out_edx)); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1021c832;
    case 0x1021c848u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, (*out_edx)); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1021c848;
    case 0x1021c865u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, (*out_edx)); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1021c865;
    case 0x1021c882u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, (*out_edx)); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1021c882;
    case 0x1021c8aeu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, (*out_edx)); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1021c8ae;
    case 0x1021c8d0u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, (*out_edx)); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1021c8d0;
    case 0x1021c8e2u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, (*out_edx)); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1021c8e2;
    case 0x1021c8f5u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, (*out_edx)); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1021c8f5;
    case 0x1021c8fau: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, (*out_edx)); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1021c8fa;
    case 0x1021c95bu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, (*out_edx)); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1021c95b;
    case 0x1021c966u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, (*out_edx)); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1021c966;
    case 0x1021c96eu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, (*out_edx)); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1021c96e;
    case 0x1021c975u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, (*out_edx)); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1021c975;
    case 0x1021c97au: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, (*out_edx)); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1021c97a;
    case 0x1021c9d9u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, (*out_edx)); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1021c9d9;
    case 0x1021c9e3u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, (*out_edx)); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1021c9e3;
    case 0x1021c9eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1021c9ee;
    case 0x1021c9fau: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, (*out_edx)); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1021c9fa;
    case 0x1021c9feu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, (*out_edx)); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1021c9fe;
    case 0x1021ca03u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, (*out_edx)); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1021ca03;
    case 0x1021ca27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1021ca27;
    case 0x1021ca30u: ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1021ca30;
    case 0x1021ca39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1021ca39;
    default: break;
    }

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_1021ca39;
    }
    E_1021c7f6: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint32_t)(arg2));
    if ((uint8_t)arg4 == 0u) goto L_1021c8fa;
    E_1021c810: ;
    if ((int32_t)arg2 <= 0)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        edx = (uint32_t)(uintptr_t)(self);
    }
    else
    {
    E_1021c818: ;
        if ((int32_t)arg2 > 2)
        {
            ecx = (uint32_t)(uintptr_t)(self);
            edx = (uint32_t)(uintptr_t)(self);
        }
        else
        {
    E_1021c821: ;
            if (xi_ld8(XI_PTR(unsigned char *, arg2 + (uint32_t)(uintptr_t)(self) + 0x18u)) <= 1u)
            {
                ecx = (uint32_t)(uintptr_t)(self);
                edx = (uint32_t)(uintptr_t)(self);
                goto L_1021ca27;
            }
            ebp = 1u;
L_1021c832: ;
    E_1021c832: ;
            if ((int32_t)(ebp + 1u) >= (int32_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + 0x18u)))
            {
                esi = ebp + 1u;
                goto L_1021c8e2;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
            esi = ebp + 1u;
            edi = ebp + 1u;
L_1021c848: ;
    E_1021c848: ;
            if (xi_ld16(XI_PTR(unsigned char *, eax * 0x288u + ebp * 8u + (uint32_t)(uintptr_t)(self) + 0x808u)) == xi_ld16(XI_PTR(unsigned char *, eax * 0x288u + edi * 8u + (uint32_t)(uintptr_t)(self) + 0x808u)))
            {
                eax = eax * 0x51u + edi;
    E_1021c865: ;
                t1 = xi_ld32(XI_PTR(unsigned char *, eax * 8u + (uint32_t)(uintptr_t)(self) + 0x804u));
                t2 = xi_ld32(XI_PTR(unsigned char *, eax * 8u + (uint32_t)(uintptr_t)(self) + 0x808u));
                if ((int32_t)(edi - 1u) < (int32_t)esi)
                {
                    loc_8 = t1;
                    loc_4 = t2;
                    goto L_1021c8ae;
                }
                ecx = edi - 1u;
                loc_8 = t1;
                loc_4 = t2;
L_1021c882: ;
    E_1021c882: ;
                t3 = xi_ld32(XI_PTR(unsigned char *, ecx * 8u + (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) * 0x288u + 0x804u));
                t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
                xi_st32(XI_PTR(unsigned char *, ecx * 8u + (uint32_t)(uintptr_t)(self) + t4 * 0x288u + 0x80cu), (uint32_t)(t3));
                t5 = xi_ld32(XI_PTR(unsigned char *, ecx * 8u + (uint32_t)(uintptr_t)(self) + t4 * 0x288u + 0x808u));
                xi_st32(XI_PTR(unsigned char *, ecx * 8u + (uint32_t)(uintptr_t)(self) + t4 * 0x288u + 0x810u), (uint32_t)(t5));
                if ((int32_t)(ecx - 1u) >= (int32_t)esi)
                {
                    ecx = ecx - 1u;
                    goto L_1021c882;
                }
L_1021c8ae: ;
    E_1021c8ae: ;
                t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
                xi_st32(XI_PTR(unsigned char *, ebp * 8u + (uint32_t)(uintptr_t)(self) + t6 * 0x288u + 0x80cu), (uint32_t)(loc_8));
                xi_st32(XI_PTR(unsigned char *, ebp * 8u + (uint32_t)(uintptr_t)(self) + t6 * 0x288u + 0x810u), (uint32_t)(loc_4));
            }
    E_1021c8d0: ;
            if ((int32_t)(edi + 1u) < (int32_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + 0x18u)))
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
                edi = edi + 1u;
                goto L_1021c848;
            }
L_1021c8e2: ;
    E_1021c8e2: ;
            if ((int32_t)esi < (int32_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + 0x18u)))
            {
                ebp = esi;
                goto L_1021c832;
            }
            ecx = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + 0x18u));
    E_1021c8f5: ;
            edx = (uint32_t)(uintptr_t)(self);
        }
    }
L_1021ca27: ;
    E_1021ca27: ;
    if ((int32_t)arg3 >= 18)
    {
        eax = arg3;
    }
    else
    {
    E_1021ca30: ;
        *out_eax = arg3;
        { pnx_callee_eax = (*out_eax); t15 = (send_0x03A_item_stack(arg3, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        eax = t15;
    }
L_1021ca39: ;
    E_1021ca39: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (eax & 0xffffff00u) | 1u;
L_1021c8fa: ;
    E_1021c8fa: ;
    edi = arg2 * 0x288u + (uint32_t)(uintptr_t)(self) + 0x804u;
    eax = 0u;
    ecx = 0xa2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) * 0x288u + 0x808u), (uint16_t)(0xffffu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) * 0x288u + 0x804u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) * 0x288u + 0x80au), (uint8_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + 0x18u)) == 0u)
    {
        eax = (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + 0x18u;
        goto L_1021c9ee;
    }
    eax = (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + 0x18u;
    ecx = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + 0x18u));
    E_1021c95b: ;
    xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)(1u));
    ecx = (ecx & 0xffffff00u) | 1u;
    esi = (uint32_t)(uintptr_t)(self) + 0x98u;
L_1021c966: ;
    E_1021c966: ;
    if (xi_ld16(XI_PTR(unsigned char *, esi)) == 0u)
    {
        edi = (edi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi));
    }
    else
    {
        edi = (edi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi));
    E_1021c96e: ;
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u)) == 0u) goto L_1021c97a;
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u));
    E_1021c975: ;
        if ((xi_ld32(XI_PTR(unsigned char *, esi - 0xcu)) & eax) == 0u) goto L_1021c9d9;
L_1021c97a: ;
    E_1021c97a: ;
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) * 0x288u + xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + 0x18u)) * 8u + 0x808u), (uint16_t)((uint16_t)edi));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) * 0x288u + xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + 0x18u)) * 8u + 0x80au), (uint8_t)((uint8_t)ecx));
        t7 = xi_ld32(XI_PTR(unsigned char *, esi - 8u));
        t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        t9 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + 0x18u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t8 * 0x288u + t9 * 8u + 0x804u), (uint32_t)(t7));
        t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t10 + 0x18u), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t10 + 0x18u)) + 1u)));
        eax = (uint32_t)(uintptr_t)(self) + t10 + 0x18u;
    }
L_1021c9d9: ;
    E_1021c9d9: ;
    if ((uint8_t)((uint8_t)ecx + 1u) < 0x51u)
    {
        ecx = (ecx & 0xffffff00u) | (uint8_t)((uint8_t)ecx + 1u);
        esi = esi + 0x18u;
        goto L_1021c966;
    }
    E_1021c9e3: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + 0x18u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + 0x18u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        goto L_1021c9fa;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + 0x18u));
L_1021c9ee: ;
    E_1021c9ee: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax & 0xffffff00u;
L_1021c9fa: ;
    E_1021c9fa: ;
    if ((int32_t)arg2 <= 0)
    {
        edx = (uint32_t)(uintptr_t)(self);
    }
    else
    {
    E_1021c9fe: ;
        if ((int32_t)arg2 > 2)
        {
            edx = (uint32_t)(uintptr_t)(self);
        }
        else
        {
    E_1021ca03: ;
            t11 = (uint8_t)eax - 1u;
            t12 = ecx * 0x288u + (uint32_t)(uintptr_t)(self) + 0x80cu;
            *out_ecx = ecx * 0x51u;
            *out_edx = t12;
            { pnx_callee_eax = (*out_eax); (fn_103156f3(0u, XI_CAST(unsigned char *, (*out_ecx)), 0x1021d220u, 8u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x2cu), t12, t11, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
            t13 = (*out_ecx);
            t14 = (*out_edx);
            ecx = t13;
            edx = t14;
        }
    }
    goto L_1021ca27;
    return 0u;
}
