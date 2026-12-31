/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100743d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_fn_100743d0_100743d0.h"
#include "YmResourceFile_FindFile_10072270.h"

uint32_t XiSkeletonActor_fn_100743d0(uint32_t pnx_entry, struct XiSkeletonActor *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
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
    case 0x100743e8u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiSkeletonActor *, (*out_edx)); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100743e8;
    case 0x100743f0u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiSkeletonActor *, (*out_edx)); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100743f0;
    case 0x100743feu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiSkeletonActor *, (*out_edx)); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100743fe;
    case 0x10074402u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiSkeletonActor *, (*out_edx)); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10074402;
    case 0x10074406u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiSkeletonActor *, (*out_edx)); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10074406;
    case 0x10074408u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiSkeletonActor *, (*out_edx)); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10074408;
    case 0x10074413u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiSkeletonActor *, (*out_edx)); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10074413;
    case 0x10074418u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10074418;
    case 0x10074425u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10074425;
    case 0x1007442au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1007442a;
    case 0x10074431u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10074431;
    case 0x10074438u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10074438;
    case 0x1007443fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1007443f;
    case 0x10074444u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10074444;
    case 0x1007444eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1007444e;
    case 0x10074456u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10074456;
    case 0x1007446bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1007446b;
    case 0x1007447au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1007447a;
    case 0x1007448du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1007448d;
    case 0x10074494u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10074494;
    case 0x10074498u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10074498;
    case 0x1007449au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1007449a;
    case 0x100744a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100744a5;
    case 0x100744acu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiSkeletonActor *, (*out_edx)); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100744ac;
    case 0x100744b0u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiSkeletonActor *, (*out_edx)); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100744b0;
    case 0x100744b4u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiSkeletonActor *, (*out_edx)); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100744b4;
    case 0x100744b6u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiSkeletonActor *, (*out_edx)); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100744b6;
    case 0x100744bdu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiSkeletonActor *, (*out_edx)); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100744bd;
    case 0x100744c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100744c2;
    case 0x100744cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100744cf;
    case 0x100744d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100744d4;
    case 0x100744dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100744db;
    case 0x100744e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100744e2;
    case 0x100744e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100744e9;
    case 0x100744eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100744ee;
    case 0x100744f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100744f8;
    case 0x10074500u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10074500;
    case 0x10074511u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10074511;
    case 0x10074520u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10074520;
    case 0x10074527u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10074527;
    case 0x1007452bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1007452b;
    case 0x1007452du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1007452d;
    case 0x10074534u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10074534;
    case 0x1007453fu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiSkeletonActor *, (*out_edx)); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1007453f;
    case 0x10074543u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiSkeletonActor *, (*out_edx)); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10074543;
    case 0x1007454du: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiSkeletonActor *, (*out_edx)); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1007454d;
    case 0x10074551u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiSkeletonActor *, (*out_edx)); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10074551;
    case 0x10074555u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiSkeletonActor *, (*out_edx)); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10074555;
    case 0x10074557u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiSkeletonActor *, (*out_edx)); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10074557;
    case 0x1007455eu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiSkeletonActor *, (*out_edx)); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1007455e;
    case 0x10074561u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiSkeletonActor *, (*out_edx)); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10074561;
    case 0x1007456du: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiSkeletonActor *, (*out_edx)); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1007456d;
    case 0x10074574u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiSkeletonActor *, (*out_edx)); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10074574;
    case 0x10074578u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiSkeletonActor *, (*out_edx)); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10074578;
    case 0x1007457au: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiSkeletonActor *, (*out_edx)); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1007457a;
    case 0x10074581u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiSkeletonActor *, (*out_edx)); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10074581;
    case 0x1007458cu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiSkeletonActor *, (*out_edx)); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1007458c;
    case 0x10074590u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiSkeletonActor *, (*out_edx)); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10074590;
    case 0x10074599u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiSkeletonActor *, (*out_edx)); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10074599;
    case 0x1007459eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1007459e;
    default: break;
    }
E_100743d0:
    if ((self->sema) == 0u)
    {
        eax = (self->field_0x14);
        goto L_1007453f;
    }
    eax = (self->field_0x14);
    esi = (XI_GLOBAL(uint32_t, 0x1047d130u));
E_100743e8:
    if (eax == 0u)
    {
        edx = (uint32_t)(uintptr_t)(self);
        goto L_10074534;
    }
E_100743f0:
    if ((self->field_0xc) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        goto L_100744ac;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
E_100743fe:
    if (eax == 0u)
    {
E_10074406:
        eax = 0u;
    }
    else
    {
E_10074402:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_10074408:
    self->field_0x14 = (uint32_t)(eax);
;
    if (eax == 0u)
    {
        edx = (uint32_t)(uintptr_t)(self);
        goto L_10074534;
    }
E_10074413:
    edx = (uint32_t)(uintptr_t)(self);
L_10074418: ;
E_10074418:
    if ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (20))) + (36)) & 0x7fu) != 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edx) + (20));
        goto L_1007444e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edx) + (20));
    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (20))) + (36)) & 0x7fu;
E_10074425:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (56)) != esi) goto L_1007443f;
E_1007442a:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (60)) == 0u)
    {
E_10074438:
        xi_st32(XI_PTR(unsigned char *, edx) + (20), (uint32_t)(0u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (60));
E_10074431:
        xi_st32(XI_PTR(unsigned char *, edx) + (20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    }
L_1007446b: ;
E_1007446b:
    if ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (20))) + (36)) & 0x7fu) != xi_ld32(XI_PTR(unsigned char *, edx) + (8)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edx) + (20));
        goto L_1007448d;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edx) + (20));
E_1007447a:
    if ((xi_ld32(XI_PTR(unsigned char *, eax) + (32)) & xi_ld32(XI_PTR(unsigned char *, edx) + (16))) == xi_ld32(XI_PTR(unsigned char *, edx) + (12))) goto L_1007459e;
L_1007448d: ;
E_1007448d:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u)
    {
E_10074498:
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
E_10074494:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_1007449a:
    xi_st32(XI_PTR(unsigned char *, edx) + (20), (uint32_t)(eax));
    if (eax != 0u) goto L_10074418;
E_100744a5:
    xi_st32(XI_PTR(unsigned char *, edx) + (20), (uint32_t)(eax));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_1007443f: ;
E_1007443f:
    if (ecx == 1u)
    {
E_10074444:
        xi_st32(XI_PTR(unsigned char *, eax) + (56), (uint32_t)(esi));
        t1 = xi_ld32(XI_PTR(unsigned char *, edx) + (24)) + 1u;
        xi_st32(XI_PTR(unsigned char *, edx) + (24), (uint32_t)(t1));
        eax = t1;
    }
L_1007444e: ;
E_1007444e:
    if ((xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (20))) + (36)) & 0x7fu) != 0u) goto L_1007446b;
    ecx = xi_ld32(XI_PTR(unsigned char *, edx) + (20));
E_10074456:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t2 = (YmResourceFile_FindFile(ecx, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t3 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t2) + (56), (uint32_t)(esi));
    t4 = xi_ld32(XI_PTR(unsigned char *, t3) + (24)) - 1u;
    t5 = xi_ld32(XI_PTR(unsigned char *, t3) + (24));
    xi_st32(XI_PTR(unsigned char *, t3) + (24), (uint32_t)(t4));
    if ((int32_t)(t5 - 1u) < 0)
    {
        eax = t4;
        edx = t3;
        goto L_10074534;
    }
    edx = t3;
    goto L_1007446b;
L_100744ac: ;
E_100744ac:
    if (eax == 0u)
    {
E_100744b4:
        eax = 0u;
    }
    else
    {
E_100744b0:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_100744b6:
    self->field_0x14 = (uint32_t)(eax);
;
    if (eax == 0u)
    {
        edx = (uint32_t)(uintptr_t)(self);
        goto L_10074534;
    }
E_100744bd:
    edx = (uint32_t)(uintptr_t)(self);
L_100744c2: ;
E_100744c2:
    if ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (20))) + (36)) & 0x7fu) != 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edx) + (20));
        goto L_100744f8;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edx) + (20));
    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (20))) + (36)) & 0x7fu;
E_100744cf:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (56)) != esi) goto L_100744e9;
E_100744d4:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (60)) == 0u)
    {
E_100744e2:
        xi_st32(XI_PTR(unsigned char *, edx) + (20), (uint32_t)(0u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (60));
E_100744db:
        xi_st32(XI_PTR(unsigned char *, edx) + (20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    }
L_10074511: ;
E_10074511:
    if ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (20))) + (36)) & 0x7fu) == xi_ld32(XI_PTR(unsigned char *, edx) + (8)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edx) + (20));
        goto L_1007459e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edx) + (20));
E_10074520:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u)
    {
E_1007452b:
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
E_10074527:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_1007452d:
    xi_st32(XI_PTR(unsigned char *, edx) + (20), (uint32_t)(eax));
    if (eax != 0u) goto L_100744c2;
L_10074534: ;
E_10074534:
    xi_st32(XI_PTR(unsigned char *, edx) + (20), (uint32_t)(0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_100744e9: ;
E_100744e9:
    if (ecx == 1u)
    {
E_100744ee:
        xi_st32(XI_PTR(unsigned char *, eax) + (56), (uint32_t)(esi));
        t6 = xi_ld32(XI_PTR(unsigned char *, edx) + (24)) + 1u;
        xi_st32(XI_PTR(unsigned char *, edx) + (24), (uint32_t)(t6));
        eax = t6;
    }
L_100744f8: ;
E_100744f8:
    if ((xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (20))) + (36)) & 0x7fu) != 0u) goto L_10074511;
    ecx = xi_ld32(XI_PTR(unsigned char *, edx) + (20));
E_10074500:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t7 = (YmResourceFile_FindFile(ecx, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t8 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t7) + (56), (uint32_t)(esi));
    t9 = xi_ld32(XI_PTR(unsigned char *, t8) + (24)) - 1u;
    t10 = xi_ld32(XI_PTR(unsigned char *, t8) + (24));
    xi_st32(XI_PTR(unsigned char *, t8) + (24), (uint32_t)(t9));
    if ((int32_t)(t10 - 1u) < 0)
    {
        eax = t9;
        edx = t8;
        goto L_10074534;
    }
    edx = t8;
    goto L_10074511;
L_1007453f: ;
E_1007453f:
    if (eax == 0u)
    {
        edx = (uint32_t)(uintptr_t)(self);
        goto L_1007459e;
    }
E_10074543:
    if ((self->field_0xc) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
        goto L_1007458c;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
    esi = (self->field_0xc);
E_1007454d:
    if (eax == 0u)
    {
E_10074555:
        eax = 0u;
    }
    else
    {
E_10074551:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_10074557:
    self->field_0x14 = (uint32_t)(eax);
;
    if (eax == 0u) goto L_10074581;
E_1007455e:
    ecx = (self->field_0x10);
L_10074561: ;
E_10074561:
    if ((xi_ld32(XI_PTR(unsigned char *, (cow_f2bits(self->field_0x14))) + (32)) & ecx) == esi)
    {
        eax = (self->field_0x14);
        edx = (uint32_t)(uintptr_t)(self);
        goto L_1007459e;
    }
    eax = (self->field_0x14);
E_1007456d:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (16)) == 0u)
    {
E_10074578:
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
E_10074574:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_1007457a:
    self->field_0x14 = (uint32_t)(eax);
;
    if (eax != 0u) goto L_10074561;
L_10074581: ;
E_10074581:
    self->field_0x14 = (uint32_t)(0u);
;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_ebp = in_ebp;
    *out_edx = (uint32_t)(uintptr_t)(self);
    return eax;
L_1007458c: ;
E_1007458c:
    if (eax == 0u) goto L_10074599;
E_10074590:
    t11 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    self->field_0x14 = (uint32_t)(t11);
;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_ebp = in_ebp;
    *out_edx = (uint32_t)(uintptr_t)(self);
    return t11;
L_10074599: ;
E_10074599:
    self->field_0x14 = (uint32_t)(0u);
;
    eax = 0u;
    edx = (uint32_t)(uintptr_t)(self);
L_1007459e: ;
E_1007459e:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}
