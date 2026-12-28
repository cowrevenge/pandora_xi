/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c5d60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_Init_100c5d60.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "XiSkeletonActor_CXiSkeletonActor_FindPartValue_100d6240.h"
#include "XiSkeletonActor_fn_100d5430_100d5430.h"
#include "fn_10026e90_10026e90.h"

void CXiSkeletonActor_Init(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d40;
    double d41;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = (*out_edx);
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t4;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x100c5ebcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100c5ebc;
    case 0x100c5ec6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100c5ec6;
    case 0x100c5ed5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100c5ed5;
    case 0x100c5edfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100c5edf;
    case 0x100c5ef1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100c5ef1;
    case 0x100c5efdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100c5efd;
    case 0x100c5f0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100c5f0d;
    case 0x100c5f19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100c5f19;
    case 0x100c5f2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100c5f2b;
    case 0x100c5f37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100c5f37;
    case 0x100c5f47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100c5f47;
    case 0x100c5f53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100c5f53;
    case 0x100c5fa0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100c5fa0;
    case 0x100c5faau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100c5faa;
    case 0x100c5fb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100c5fb9;
    case 0x100c5fc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100c5fc3;
    case 0x100c5fd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100c5fd5;
    case 0x100c5fe1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100c5fe1;
    case 0x100c5ff1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100c5ff1;
    case 0x100c5ffdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100c5ffd;
    case 0x100c600fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100c600f;
    case 0x100c601bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100c601b;
    case 0x100c602bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100c602b;
    case 0x100c6037u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100c6037;
    case 0x100c6340u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100c6340;
    case 0x100c6355u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100c6355;
    case 0x100c6359u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100c6359;
    case 0x100c635fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100c635f;
    case 0x100c638au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100c638a;
    case 0x100c639fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100c639f;
    case 0x100c63a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100c63a3;
    case 0x100c63a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100c63a9;
    default: break;
    }
E_100c5d60:
    xi_st32(self + (1528), (uint32_t)(0u));
    xi_st32(self + (1892), (uint32_t)(0u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x768u);
    eax = 0u;
    ecx = 0xcu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t1 = xi_ld32(self + (0));
    xi_st32(self + (1944), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (508))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u);
    t2 = xi_ld32(self + (2112)) & 0xff7fffffu;
    t3 = xi_ld32(self + (0));
    xi_st32(self + (2112), (uint32_t)(t2));
    xi_st32(self + (2104), (uint32_t)(0u));
    *out_edx = t3;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (796))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u);
    t4 = (*out_edx);
    *out_eax = xi_ld32(self + (0));
    t5 = xi_ld32(self + (0));
    t6 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (796))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 1u));
    *out_edx = xi_ld32(self + (0));
    t7 = xi_ld32(self + (0));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (804))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u);
    t8 = (*out_edx);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (804))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 1u);
    xi_st32(self + (2040), (uint32_t)(0x20202020u));
    xi_st32(self + (2044), (uint32_t)(0u));
    xi_st32(self + (2048), (uint32_t)(0u));
    xi_st32(self + (2052), (uint32_t)(0x20202020u));
    xi_st32(self + (2060), (uint32_t)(0x20202020u));
    xi_st32(self + (2064), (uint32_t)(0u));
    xi_st32(self + (2056), (uint32_t)(0u));
    xi_st32(self + (2068), (uint32_t)(0u));
    xi_st32(self + (2072), (uint32_t)(0u));
    t9 = (xi_ld32(self + (2112)) & 0xffffff00u) | (xi_ld32(self + (2112)) & 0xfcu);
    xi_st32(self + (2112), (uint32_t)(t9));
    xi_st32(XI_PTRP(unsigned char *, self) + (2120), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035d694u))));
    t10 = (XI_GLOBAL(uint32_t, 0x1035d698u));
    xi_st32(self + (2124), (uint32_t)(t10));
    t11 = (XI_GLOBAL(uint32_t, 0x1035d69cu));
    xi_st32(self + (2128), (uint32_t)(t11));
    xi_st32(self + (2132), (uint32_t)(0xbf800000u));
    VCalibrate2_fn_10026eb0((uint32_t *)(uintptr_t)(uintptr_t)(self + 0x82cu), 0x1035d6a4u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(self + (2088), (uint32_t)(0u));
    xi_st32(XI_PTRP(unsigned char *, self) + (1564), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035d6b0u))));
    xi_st32(XI_PTRP(unsigned char *, self) + (1568), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035d6b4u))));
    t12 = (XI_GLOBAL(uint32_t, 0x1035d6b8u));
    xi_st32(self + (1572), (uint32_t)(t12));
    t13 = (XI_GLOBAL(uint32_t, 0x1035d6bcu));
    xi_st32(self + (1576), (uint32_t)(t13));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x61cu);
    pnx_esp = pnx_sp0_src - 0x18u;
    t14 = (uint32_t)(uintptr_t)(fn_10026e90((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x61cu), (uint32_t *)(uintptr_t)(out_edx)));
    d15 = (double)xi_ldf32(self + (68));
    if ((xi_fsw(d15, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d15, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d15, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100c5ebc:
        d16 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (68)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(self + (68), (float)((float)d16));
    }
E_100c5ec6:
    d17 = (double)xi_ldf32(self + (68));
    if (!(d17 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d17, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d17, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_100c5ed5:
        d18 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (68)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(self + (68), (float)((float)d18));
    }
E_100c5edf:
    d19 = (double)xi_ldf32(self + (72));
    if ((xi_fsw(d19, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d19, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d19, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100c5ef1:
        d20 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (72)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(self + (72), (float)((float)d20));
    }
E_100c5efd:
    d21 = (double)xi_ldf32(self + (72));
    if (!(d21 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d21, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d21, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_100c5f0d:
        d22 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (72)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(self + (72), (float)((float)d22));
    }
E_100c5f19:
    d23 = (double)xi_ldf32(self + (76));
    if ((xi_fsw(d23, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d23, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d23, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100c5f2b:
        d24 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (76)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(self + (76), (float)((float)d24));
    }
E_100c5f37:
    d25 = (double)xi_ldf32(self + (76));
    if (d25 < (double)(XI_GLOBAL(float, 0x10329d28u)))
    {
E_100c5f47:
        d26 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (76)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(self + (76), (float)((float)d26));
    }
E_100c5f53:
    xi_st32(XI_PTRP(unsigned char *, self) + (1532), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035d6c0u))));
    xi_st32(XI_PTRP(unsigned char *, self) + (1536), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035d6c4u))));
    t27 = (XI_GLOBAL(uint32_t, 0x1035d6c8u));
    xi_st32(self + (1540), (uint32_t)(t27));
    t28 = (XI_GLOBAL(uint32_t, 0x1035d6ccu));
    xi_st32(self + (1544), (uint32_t)(t28));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5fcu);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t29 = (uint32_t)(uintptr_t)(fn_10026e90((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5fcu), (uint32_t *)(uintptr_t)(out_edx)));
    d30 = (double)xi_ldf32(self + (68));
    if ((xi_fsw(d30, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d30, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d30, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100c5fa0:
        d31 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (68)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(self + (68), (float)((float)d31));
    }
E_100c5faa:
    d32 = (double)xi_ldf32(self + (68));
    if (!(d32 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d32, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d32, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_100c5fb9:
        d33 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (68)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(self + (68), (float)((float)d33));
    }
E_100c5fc3:
    d34 = (double)xi_ldf32(self + (72));
    if ((xi_fsw(d34, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d34, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d34, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100c5fd5:
        d35 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (72)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(self + (72), (float)((float)d35));
    }
E_100c5fe1:
    d36 = (double)xi_ldf32(self + (72));
    if (!(d36 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d36, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d36, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_100c5ff1:
        d37 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (72)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(self + (72), (float)((float)d37));
    }
E_100c5ffd:
    d38 = (double)xi_ldf32(self + (76));
    if ((xi_fsw(d38, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d38, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d38, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100c600f:
        d39 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (76)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(self + (76), (float)((float)d39));
    }
E_100c601b:
    d40 = (double)xi_ldf32(self + (76));
    if (d40 < (double)(XI_GLOBAL(float, 0x10329d28u)))
    {
E_100c602b:
        d41 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (76)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(self + (76), (float)((float)d41));
    }
E_100c6037:
    xi_st32(XI_PTRP(unsigned char *, self) + (2520), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035d6d0u))));
    xi_st32(XI_PTRP(unsigned char *, self) + (2524), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035d6d4u))));
    xi_st32(XI_PTRP(unsigned char *, self) + (2528), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035d6d8u))));
    xi_st32(XI_PTRP(unsigned char *, self) + (2532), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035d6dcu))));
    xi_st32(XI_PTRP(unsigned char *, self) + (1548), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035d6e0u))));
    xi_st32(XI_PTRP(unsigned char *, self) + (1552), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035d6e4u))));
    xi_st32(XI_PTRP(unsigned char *, self) + (1556), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035d6e8u))));
    xi_st32(XI_PTRP(unsigned char *, self) + (1560), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035d6ecu))));
    xi_st32(XI_PTRP(unsigned char *, self) + (1580), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035d6f0u))));
    t42 = (XI_GLOBAL(uint32_t, 0x1035d6f4u));
    xi_st32(self + (1584), (uint32_t)(t42));
    t43 = (XI_GLOBAL(uint32_t, 0x1035d6f8u));
    xi_st32(self + (1588), (uint32_t)(t43));
    xi_st32(XI_PTRP(unsigned char *, self) + (1592), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035d6fcu))));
    t44 = xi_ld32(self + (2112));
    xi_st32(self + (1880), (uint32_t)(0xbf800000u));
    xi_st32(self + (1884), (uint32_t)(0xbf800000u));
    xi_st32(self + (1888), (uint32_t)(0xbf800000u));
    xi_st32(self + (2112), (uint32_t)(t44 & 0xff8fffffu));
    xi_st32(self + (1628), (uint32_t)(0u));
    xi_st32(self + (1876), (uint32_t)(0x3f800000u));
    xi_st32(self + (1632), (uint32_t)(0x80808080u));
    xi_st32(self + (1636), (uint32_t)(0x3f800000u));
    xi_st32(self + (1436), (uint32_t)(0u));
    xi_st32(self + (1640), (uint32_t)(0x80u));
    xi_st32(self + (1644), (uint32_t)(0x80u));
    xi_st16(self + (1648), (uint16_t)(0u));
    xi_st32(self + (2260), (uint32_t)(0u));
    xi_st8(self + (2280), (uint8_t)(1u));
    xi_st32(self + (2284), (uint32_t)(0u));
    xi_st32(self + (1952), (uint32_t)(0u));
    xi_st32(self + (2024), (uint32_t)(0u));
    xi_st32(self + (2028), (uint32_t)(0u));
    xi_st32(self + (2032), (uint32_t)(0u));
    xi_st32(self + (2036), (uint32_t)(0u));
    xi_st32(self + (2232), (uint32_t)(0x42f00000u));
    xi_st8(self + (2536), (uint8_t)(0u));
    xi_st32(self + (2076), (uint32_t)(0u));
    xi_st32(self + (2080), (uint32_t)(0u));
    xi_st8(self + (2229), (uint8_t)(0u));
    *out_ebx = 0u;
    *out_eax = t43;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t45 = (uint32_t)(uintptr_t)(XiSkeletonActor_fn_100d5430((struct XiSkeletonActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, (uint32_t *)(uintptr_t)(out_edx)));
    t46 = xi_ld32(self + (0));
    xi_st32(self + (2084), (uint32_t)(0u));
    xi_st32(self + (1992), (uint32_t)(0x3f6c6469u));
    xi_st32(self + (1996), (uint32_t)(0x3f6b6c77u));
    xi_st32(self + (2000), (uint32_t)(0x3f6e7572u));
    xi_st32(self + (2004), (uint32_t)(0x3f6c7462u));
    xi_st32(self + (2008), (uint32_t)(0u));
    xi_st32(self + (2012), (uint32_t)(0x3f800000u));
    xi_st32(self + (2016), (uint32_t)(0x3f800000u));
    xi_st32(self + (2244), (uint32_t)(0u));
    xi_st32(self + (1988), (uint32_t)(0u));
    xi_st32(self + (2020), (uint32_t)(0u));
    xi_st32(self + (2208), (uint32_t)(0u));
    xi_st8(self + (2212), (uint8_t)(0u));
    *out_edx = t46;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t46) + (168))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 8u);
    t47 = (*out_edx);
    *out_eax = xi_ld32(self + (0));
    t48 = xi_ld32(self + (0));
    t49 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t48) + (176))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 2u));
    *out_edx = xi_ld32(self + (0));
    t50 = xi_ld32(self + (0));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t50) + (184))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 2u);
    t51 = (*out_edx);
    t52 = xi_ld32(self + (0));
    xi_st32(self + (2240), (uint32_t)(0u));
    *out_eax = t52;
    t53 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t52) + (192))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x80u));
    *out_edx = xi_ld32(self + (0));
    t54 = xi_ld32(self + (0));
    t55 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t54) + (200))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x80u));
    t56 = (*out_edx);
    xi_st32(self + (2224), (uint32_t)(0u));
    xi_st8(self + (2228), (uint8_t)(1u));
    xi_st8(self + (2218), (uint8_t)(0u));
    xi_st8(self + (2219), (uint8_t)(0u));
    *out_edx = t56;
    XiSkeletonActor_CXiSkeletonActor_FindPartValue((struct XiSkeletonActor *)(uintptr_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), 0u, (uint32_t *)(uintptr_t)(out_edx));
    t57 = (*out_edx);
    t58 = xi_ld32(self + (2112));
    t59 = xi_ld8(self + (2220));
    t60 = xi_ld32(self + (136));
    xi_st8(self + (2220), (uint8_t)(t59 & 0xf8u));
    t61 = xi_ld8(self + (178));
    xi_st32(self + (2236), (uint32_t)(0u));
    xi_st8(self + (2230), (uint8_t)(0u));
    xi_st32(self + (2156), (uint32_t)(0u));
    xi_st32(self + (2160), (uint32_t)(0u));
    xi_st32(self + (2164), (uint32_t)(0u));
    xi_st32(self + (2136), (uint32_t)(0u));
    xi_st32(self + (2140), (uint32_t)(0u));
    xi_st32(self + (2144), (uint32_t)(0u));
    xi_st32(self + (2152), (uint32_t)(0u));
    xi_st32(self + (2148), (uint32_t)(0u));
    t62 = (t58 & 0xf9f7ff03u) | 0x7ff00u;
    xi_st32(self + (2112), (uint32_t)(t62));
    xi_st32(self + (2116), (uint32_t)(0u));
    xi_st32(self + (136), (uint32_t)(t60 & 0xfffff9ffu));
    xi_st8(self + (178), (uint8_t)((uint8_t)(t61 | 1u)));
    xi_st8(self + (176), (uint8_t)(1u));
    xi_st32(self + (1956), (uint32_t)(0xffffffffu));
    (XiActorHandle_SetActor((unsigned char *)(uintptr_t)(uintptr_t)(self + 0x7a8u), 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(XI_PTRP(unsigned char *, self) + (1972), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035d700u))));
    xi_st32(XI_PTRP(unsigned char *, self) + (1976), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035d704u))));
    t63 = (XI_GLOBAL(uint32_t, 0x1035d708u));
    xi_st32(self + (1980), (uint32_t)(t63));
    xi_st32(XI_PTRP(unsigned char *, self) + (1984), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035d70cu))));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(XI_PTRP(unsigned char *, self) + (2540), (uint32_t)((XI_GLOBAL(uint32_t, 0x1048a34cu))));
    t64 = (XI_GLOBAL(uint32_t, 0x1048a34cu)) + 1u;
    XI_GLOBAL(uint32_t, 0x1048a34cu) = (uint32_t)(t64);
;
    xi_st32(self + (2548), (uint32_t)(1u));
    eax = 0u;
    ecx = 1u;
    edx = 0u;
L_100c6340: ;
E_100c6340:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, 0x1048a358u + edx)) > (int32_t)xi_ld32(XI_PTR(unsigned char *, 0x1048a358u + ecx * 4u)))
    {
        edi = ecx * 4u;
E_100c6355:
        eax = ecx;
        edx = edi;
    }
E_100c6359:
    if ((int32_t)(ecx + 1u) < 4)
    {
        ecx = ecx + 1u;
        goto L_100c6340;
    }
E_100c635f:
    xi_st32(self + (2544), (uint32_t)(eax));
    t65 = xi_ld32(XI_PTR(unsigned char *, 0x1048a358u + eax * 4u)) + 1u;
    xi_st32(XI_PTR(unsigned char *, 0x1048a358u + eax * 4u), (uint32_t)(t65));
    xi_st8(self + (2552), (uint8_t)(1u));
    xi_st32(self + (2560), (uint32_t)(0u));
    eax = 1u;
    ecx = 0u;
    edi = 0u;
L_100c638a: ;
E_100c638a:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, 0x1048a368u + edi)) <= (int32_t)xi_ld32(XI_PTR(unsigned char *, 0x1048a368u + eax * 4u)))
    {
        edx = eax * 4u;
    }
    else
    {
        edx = eax * 4u;
E_100c639f:
        ecx = eax;
        edi = edx;
    }
E_100c63a3:
    if ((int32_t)(eax + 1u) < 4)
    {
        eax = eax + 1u;
        goto L_100c638a;
    }
E_100c63a9:
    xi_st32(self + (2556), (uint32_t)(ecx));
    t66 = xi_ld32(XI_PTR(unsigned char *, 0x1048a368u + ecx * 4u)) + 1u;
    xi_st32(XI_PTR(unsigned char *, 0x1048a368u + ecx * 4u), (uint32_t)(t66));
    xi_st8(self + (2564), (uint8_t)(1u));
    xi_st32(self + (2568), (uint32_t)(0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return;
}
