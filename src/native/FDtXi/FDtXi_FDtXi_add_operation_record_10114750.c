/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10114750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtXi_FDtXi_add_operation_record_10114750.h"
#include "FDtXiErrorReportCtrl_AddLobbyOperationRecord_10114660.h"
#include "fn_10312090_10312090.h"
#include "xiGetTime_100dbe10.h"

void FDtXi_FDtXi_add_operation_record(uint32_t pnx_entry, struct FDtXi *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
uint32_t cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = (*out_edx);
    uint32_t esi = in_esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
    switch (pnx_entry)
    {
    case 0x1011476fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtXi *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1011476f;
    case 0x10114787u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtXi *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10114787;
    case 0x1011478eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtXi *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1011478e;
    case 0x10114790u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtXi *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10114790;
    case 0x10114792u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtXi *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10114792;
    case 0x101147a2u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtXi *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101147a2;
    case 0x101147a7u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtXi *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101147a7;
    case 0x101147d3u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtXi *, machine_ebx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101147d3;
    case 0x101147dbu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtXi *, machine_ebx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101147db;
    case 0x101147e1u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtXi *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101147e1;
    case 0x101147e9u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtXi *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101147e9;
    case 0x101147edu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtXi *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101147ed;
    case 0x101147f7u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtXi *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101147f7;
    case 0x10114801u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtXi *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10114801;
    case 0x10114805u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtXi *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10114805;
    case 0x1011480au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtXi *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1011480a;
    case 0x1011480eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtXi *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1011480e;
    case 0x1011482bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtXi *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1011482b;
    case 0x10114837u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtXi *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10114837;
    case 0x1011483du: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtXi *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1011483d;
    case 0x10114852u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtXi *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10114852;
    case 0x1011486bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtXi *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1011486b;
    case 0x10114882u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtXi *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10114882;
    case 0x10114886u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtXi *, machine_ebx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10114886;
    case 0x101148cdu: eax = in_eax; edx = (*out_edx); self = XI_CAST(struct FDtXi *, machine_ebx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101148cd;
    case 0x101148e0u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FDtXi *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101148e0;
    default: break;
    }
E_10114750:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t1 = xiGetTime(0u, XI_PTRP(unsigned char *, self), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    ecx = 1u;
    edx = ((uint32_t)(uintptr_t)self->field_0x284);
    loc_8 = t1;
L_1011476f: ;
E_1011476f:
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)ecx * 0x1cu + 0x284u)) < edx) goto L_10114790;
E_10114787:
    if ((uint16_t)(ecx + 1u) < 8u)
    {
        ecx = ecx + 1u;
        goto L_1011476f;
    }
E_1011478e:
    ebp = 0u;
L_10114792: ;
E_10114792:
    if ((int32_t)((uint16_t)ebp + 7u & 0x80000007u) >= 0)
    {
        eax = (uint16_t)ebp + 7u & 0x80000007u;
        ebp = (uint16_t)ebp;
    }
    else
    {
        eax = (uint16_t)ebp + 7u & 0x80000007u;
        ebp = (uint16_t)ebp;
E_101147a2:
        eax = (eax - 1u | 0xfffffff8u) + 1u;
    }
E_101147a7:
    t2 = (uint32_t)(uintptr_t)(self) + (uint16_t)eax * 0x1cu;
    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)eax * 0x1cu + 0x280u)) != (uint16_t)arg1)
    {
        eax = (uint16_t)eax;
        ecx = t2;
        goto L_10114886;
    }
    ecx = t2;
    edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)eax * 0x1cu + 0x280u));
    eax = (uint16_t)eax;
    loc_4 = t2;
E_101147d3:
    if (arg4 == 0u) goto L_10114886;
E_101147db:
    esi = ecx + 0x28cu;
    edi = arg4;
L_101147e1: ;
E_101147e1:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) != xi_ld8(XI_PTR(unsigned char *, edi) + (0)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        cf = xi_ld8(XI_PTR(unsigned char *, esi) + (0)) < xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        goto L_10114805;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
E_101147e9:
    if ((uint8_t)ecx == 0u) goto L_10114801;
E_101147ed:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) != xi_ld8(XI_PTR(unsigned char *, edi) + (1)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        cf = xi_ld8(XI_PTR(unsigned char *, esi) + (1)) < xi_ld8(XI_PTR(unsigned char *, edi) + (1));
        goto L_10114805;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
E_101147f7:
    if ((uint8_t)ecx != 0u)
    {
        esi = esi + 2u;
        edi = edi + 2u;
        goto L_101147e1;
    }
L_10114801: ;
E_10114801:
    ecx = 0u;
L_1011480a: ;
E_1011480a:
    if (ecx != 0u) goto L_10114882;
E_1011480e:
    if (loc_8 > xi_ld32(XI_PTR(unsigned char *, eax * 0x1cu + (uint32_t)(uintptr_t)(self) + 0x284u)) + 0x1eu)
    {
        ecx = eax * 8u + 0xb8u - (eax + 0x17u);
        eax = loc_8;
        goto L_10114882;
    }
    ecx = eax * 8u + 0xb8u - (eax + 0x17u);
    edx = xi_ld32(XI_PTR(unsigned char *, eax * 0x1cu + (uint32_t)(uintptr_t)(self) + 0x284u)) + 0x1eu;
    edi = eax * 0x1cu + (uint32_t)(uintptr_t)(self) + 0x284u;
E_1011482b:
    if (arg3 == 0u)
    {
        esi = loc_4;
    }
    else
    {
        esi = loc_4;
E_10114837:
        xi_st32(XI_PTR(unsigned char *, esi) + (648), (uint32_t)(arg3));
    }
E_1011483d:
    xi_st16(XI_PTR(unsigned char *, esi) + (642), (uint16_t)((uint16_t)arg2));
    if (xi_ld8(XI_PTR(unsigned char *, arg4) + (0)) == 0u)
    {
        eax = arg4;
    }
    else
    {
E_10114852:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
        t3 = fn_10312090(esi + 0x28cu, arg4, 0x10u, esi + 0x28cu, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_edx);
        xi_st8(XI_PTR(unsigned char *, esi) + (667), (uint8_t)(0u));
        eax = t3;
        edx = t4;
    }
E_1011486b:
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(loc_8));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    (FDtXiErrorReportCtrl_AddLobbyOperationRecord(0u, XI_PTRP(unsigned char *, self), in_df, ebp, in_ebx, edi, edx, esi, ebp, in_ebx, edi, esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10114790: ;
E_10114790:
    ebp = ecx;
    goto L_10114792;
L_10114805: ;
E_10114805:
    ecx = -cf + 1u - cf;
    goto L_1011480a;
L_10114882: ;
E_10114882:
L_10114886: ;
E_10114886:
    xi_st16(XI_PTR(unsigned char *, ebp * 0x1cu + (uint32_t)(uintptr_t)(self) + 0x280u), (uint16_t)((uint16_t)arg1));
    xi_st32(XI_PTR(unsigned char *, ebp * 0x1cu + (uint32_t)(uintptr_t)(self) + 0x288u), (uint32_t)(arg3));
    xi_st16(XI_PTR(unsigned char *, ebp * 0x1cu + (uint32_t)(uintptr_t)(self) + 0x282u), (uint16_t)((uint16_t)arg2));
    t5 = ebp * 0x1cu + (uint32_t)(uintptr_t)(self) + 0x28cu;
    xi_st32(XI_PTR(unsigned char *, t5) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t5) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t5) + (8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t5) + (12), (uint32_t)(0u));
    if (arg4 == 0u)
    {
        edx = t5;
    }
    else
    {
        eax = t5;
        edx = t5;
        esi = ebp * 0x1cu + (uint32_t)(uintptr_t)(self);
E_101148cd:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
        fn_10312090(eax, arg4, 0x10u, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_edx);
        xi_st8(XI_PTR(unsigned char *, esi) + (667), (uint8_t)(0u));
        edx = t6;
    }
E_101148e0:
    xi_st32(XI_PTR(unsigned char *, ebp * 0x1cu + (uint32_t)(uintptr_t)(self) + 0x284u), (uint32_t)(loc_8));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    (FDtXiErrorReportCtrl_AddLobbyOperationRecord(0u, XI_PTRP(unsigned char *, self), in_df, ebp, in_ebx, edi, edx, esi, ebp, in_ebx, edi, esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
