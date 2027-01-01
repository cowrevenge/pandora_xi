/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101be900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileImpl_init_101be900.h"
#include "Allocator_Generic_10311bfb.h"
#include "FsFileThreadManager_ctor_1019f6f0.h"
#include "FsFileThreadManager_init_1019f740.h"
#include "XiFileImpl__addNameFile_101c43a0.h"
#include "XiFileImpl__getNextWord_101c4340.h"
#include "XiFileImpl__readCdvdNumFile_101c3900.h"
#include "fn_10312031_10312031.h"
#include "readNumFile_10XiFileImplFv_native_101c3400.h"

uint32_t XiFileImpl_init(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_204;
    uint32_t loc_208;
    uint32_t loc_20c;
    uint32_t loc_210;
    uint32_t loc_214;
    unsigned of;
    unsigned pf;
    unsigned sf;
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
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    switch (pnx_entry)
    {
    case 0x101be91au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-532)); in_esi = xi_ld32(pnx_sp0 + (-528)); in_ebp = xi_ld32(pnx_sp0 + (-524)); *out_ebp = xi_ld32(pnx_sp0 + (-524)); *out_edi = xi_ld32(pnx_sp0 + (-532)); *out_esi = xi_ld32(pnx_sp0 + (-528)); goto E_101be91a;
    case 0x101be923u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-532)); in_esi = xi_ld32(pnx_sp0 + (-528)); in_ebp = xi_ld32(pnx_sp0 + (-524)); *out_ebp = xi_ld32(pnx_sp0 + (-524)); *out_edi = xi_ld32(pnx_sp0 + (-532)); *out_esi = xi_ld32(pnx_sp0 + (-528)); goto E_101be923;
    case 0x101be925u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-532)); in_esi = xi_ld32(pnx_sp0 + (-528)); in_ebp = xi_ld32(pnx_sp0 + (-524)); *out_ebp = xi_ld32(pnx_sp0 + (-524)); *out_edi = xi_ld32(pnx_sp0 + (-532)); *out_esi = xi_ld32(pnx_sp0 + (-528)); goto E_101be925;
    case 0x101be92fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-532)); in_esi = xi_ld32(pnx_sp0 + (-528)); in_ebp = xi_ld32(pnx_sp0 + (-524)); *out_ebp = xi_ld32(pnx_sp0 + (-524)); *out_edi = xi_ld32(pnx_sp0 + (-532)); *out_esi = xi_ld32(pnx_sp0 + (-528)); goto E_101be92f;
    case 0x101be942u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101be942;
    case 0x101be94eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101be94e;
    case 0x101be951u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101be951;
    case 0x101be958u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101be958;
    case 0x101be981u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101be981;
    case 0x101be98bu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101be98b;
    case 0x101be992u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101be992;
    case 0x101be99au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_214 = xi_ld32(pnx_sp0 + (-532)); loc_210 = xi_ld32(pnx_sp0 + (-528)); loc_20c = xi_ld32(pnx_sp0 + (-524)); loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_101be99a;
    case 0x101be9aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101be9aa;
    case 0x101be9d3u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101be9d3;
    case 0x101be9ddu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101be9dd;
    case 0x101be9e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101be9e6;
    case 0x101be9f3u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101be9f3;
    case 0x101be9fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101be9fd;
    case 0x101bea0au: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101bea0a;
    case 0x101bea14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101bea14;
    case 0x101bea48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_204 = xi_ld32(pnx_sp0 + (-516)); goto E_101bea48;
    case 0x101bea5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_204 = xi_ld32(pnx_sp0 + (-516)); goto E_101bea5c;
    case 0x101bea64u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_204 = xi_ld32(pnx_sp0 + (-516)); goto E_101bea64;
    case 0x101bea78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_204 = xi_ld32(pnx_sp0 + (-516)); goto E_101bea78;
    case 0x101beab0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_204 = xi_ld32(pnx_sp0 + (-516)); goto E_101beab0;
    case 0x101beab8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_204 = xi_ld32(pnx_sp0 + (-516)); goto E_101beab8;
    case 0x101beabfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_204 = xi_ld32(pnx_sp0 + (-516)); goto E_101beabf;
    case 0x101beaccu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_204 = xi_ld32(pnx_sp0 + (-516)); goto E_101beacc;
    case 0x101bead6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_204 = xi_ld32(pnx_sp0 + (-516)); goto E_101bead6;
    case 0x101beae3u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_204 = xi_ld32(pnx_sp0 + (-516)); goto E_101beae3;
    case 0x101beaedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_204 = xi_ld32(pnx_sp0 + (-516)); goto E_101beaed;
    case 0x101beb04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_204 = xi_ld32(pnx_sp0 + (-516)); goto E_101beb04;
    case 0x101beb16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_204 = xi_ld32(pnx_sp0 + (-516)); goto E_101beb16;
    case 0x101beb23u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_204 = xi_ld32(pnx_sp0 + (-516)); goto E_101beb23;
    case 0x101beb2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_204 = xi_ld32(pnx_sp0 + (-516)); goto E_101beb2d;
    case 0x101beb3au: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_204 = xi_ld32(pnx_sp0 + (-516)); goto E_101beb3a;
    case 0x101beb44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_204 = xi_ld32(pnx_sp0 + (-516)); goto E_101beb44;
    case 0x101beb5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_204 = xi_ld32(pnx_sp0 + (-516)); goto E_101beb5b;
    default: break;
    }

    xi_st32(pnx_sp0 + (-520), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-536), (uint32_t)(0xcu));
    { xi_st32(pnx_sp0 + (-532), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-528), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = in_edx; t1 = Allocator_Generic(0xcu, (pnx_sp0_src - 0x21cu), &pnx_callee_eax, out_ecx, out_edx); }
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
    E_101be923: ;
        eax = 0u;
    }
    else
    {
        eax = t1;
        edx = t2;
    E_101be91a: ;
        *out_eax = eax;
        *out_edx = edx;
        t3 = FsFileThreadManager_ctor(XI_CAST(uint32_t *, eax));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    E_101be925: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1f0u), (uint32_t)(eax));
    if (eax == 0u)
    {
        loc_208 = in_ebx;
        loc_20c = in_ebp;
        loc_210 = in_esi;
        loc_214 = in_edi;
        goto L_101be99a;
    }
    E_101be92f: ;
    xi_st32(pnx_sp0 + (-536), (uint32_t)(arg2));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t5 = FsFileThreadManager_init(0u, XI_CAST(unsigned char *, eax), arg2, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x21cu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi); }
    t6 = (*out_ecx);
    if ((int32_t)t5 < 0)
    {
        eax = t5;
        loc_208 = in_ebx;
        loc_20c = in_ebp;
        loc_210 = in_esi;
        loc_214 = in_edi;
        goto L_101be99a;
    }
    ecx = t6;
    E_101be942: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) == 0u) goto L_101be9e6;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    E_101be94e: ;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_101be9aa;
    }
    eax = eax - 1u;
    E_101be951: ;
    if (eax != 1u) goto L_101beab0;
    E_101be958: ;
    xi_st32(pnx_sp0 + (-536), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-540), (uint32_t)(0x1034f7e0u));
    xi_st32(pnx_sp0 + (-544), (uint32_t)((uint32_t)(uintptr_t)(self) + 0xd0u));
    *out_ecx = ecx;
    { xi_st32(pnx_sp0 + (-536), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-532), (uint32_t)(xi_ld32(pnx_sp0 + (-532)))); xi_st32(pnx_sp0 + (-528), (uint32_t)(xi_ld32(pnx_sp0 + (-528)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)(self) + 0xd0u, 0x1034f7e0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x224u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t7 = (*out_ecx);
    eax = 0x1037cb8cu;
    ecx = t7;
L_101be981: ;
    E_101be981: ;
    t8 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - 0x1037cb8cu + 0x1d0u), (uint8_t)((uint8_t)t8));
    if ((uint8_t)t8 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t8;
        goto L_101be981;
    }
    eax = eax + 1u;
    E_101be98b: ;
    *out_eax = eax;
    t9 = XiFileImpl__readCdvdNumFile(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x218u), &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi);
    t10 = (*out_ecx);
    eax = t9;
    ecx = t10;
L_101be992: ;
    E_101be992: ;
    if ((int32_t)eax >= 0) goto L_101beab0;
    loc_208 = xi_ld32(pnx_sp0 + (-520));
    loc_20c = xi_ld32(pnx_sp0 + (-524));
    loc_210 = xi_ld32(pnx_sp0 + (-528));
    loc_214 = xi_ld32(pnx_sp0 + (-532));
L_101be99a: ;
    E_101be99a: ;
    *out_ebx = loc_208;
    *out_esi = loc_210;
    *out_edi = loc_214;
    *out_ebp = loc_20c;
    return 0xffffffffu;
L_101be9aa: ;
    E_101be9aa: ;
    xi_st32(pnx_sp0 + (-536), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-540), (uint32_t)(0x1034f7e0u));
    xi_st32(pnx_sp0 + (-544), (uint32_t)((uint32_t)(uintptr_t)(self) + 0xd0u));
    *out_ecx = arg1;
    { xi_st32(pnx_sp0 + (-536), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-532), (uint32_t)(xi_ld32(pnx_sp0 + (-532)))); xi_st32(pnx_sp0 + (-528), (uint32_t)(xi_ld32(pnx_sp0 + (-528)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)(self) + 0xd0u, 0x1034f7e0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x224u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t11 = (*out_ecx);
    eax = 0x1037cb8cu;
    ecx = t11;
L_101be9d3: ;
    E_101be9d3: ;
    t12 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - 0x1037cb8cu + 0x1d0u), (uint8_t)((uint8_t)t12));
    if ((uint8_t)t12 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t12;
        goto L_101be9d3;
    }
    eax = eax + 1u;
    E_101be9dd: ;
    *out_eax = eax;
    t13 = readNumFile_10XiFileImplFv_native(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x218u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t14 = (*out_ecx);
    eax = t13;
    ecx = t14;
    goto L_101be992;
L_101be9e6: ;
    E_101be9e6: ;
    eax = 0x103d3c84u;
L_101be9f3: ;
    E_101be9f3: ;
    t15 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - 0x103d3c84u + 0xd0u), (uint8_t)((uint8_t)t15));
    if ((uint8_t)t15 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t15;
        goto L_101be9f3;
    }
    ecx = (ecx & 0xffffff00u) | t15;
    E_101be9fd: ;
    eax = 0x1037cb8cu;
L_101bea0a: ;
    E_101bea0a: ;
    t16 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - 0x1037cb8cu + 0x1d0u), (uint8_t)((uint8_t)t16));
    if ((uint8_t)t16 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t16;
        goto L_101bea0a;
    }
    ecx = (ecx & 0xffffff00u) | t16;
    E_101bea14: ;
    edi = arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t17 = ~ecx - 1u;
    xi_st32(pnx_sp0 + (-536), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-540), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0x200u));
    xi_st32(pnx_sp0 + (-548), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
    xi_st32(pnx_sp0 + (-516), (uint32_t)(0u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-512));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    { xi_st32(pnx_sp0 + (-536), (uint32_t)(t17)); t18 = XiFileImpl__getNextWord(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-512)), 0x200u, arg1, (*out_eax), (*out_ecx), arg1, (*out_esi), arg1, (pnx_sp0_src - 0x228u), &pnx_callee_edi, &pnx_callee_esi); }
    t19 = (*out_ecx);
    if ((int32_t)t18 <= 0)
    {
        ecx = t19;
        goto L_101beab0;
    }
    ebx = t18;
    loc_204 = 0u;
L_101bea48: ;
    E_101bea48: ;
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-512));
    edi = 0x10350678u;
    ecx = 5u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi)), b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf) goto L_101bea64;
    E_101bea5c: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x80u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x80u)) + 1u));
L_101bea78: ;
    E_101bea78: ;
    edi = arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = ebx + loc_204 < loc_204;
    pf = PARITY((uint8_t)(ebx + loc_204));
    af = (loc_204 ^ ebx ^ ebx + loc_204) >> 4u & 1u;
    zf = ebx + loc_204 == 0u;
    sf = (int32_t)(ebx + loc_204) < 0;
    of = ((loc_204 ^ ebx + loc_204) & (ebx ^ ebx + loc_204)) >> 0x1fu;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    xi_st32(pnx_sp0 + (-516), (uint32_t)(ebx + loc_204));
    t22 = ~ecx - 1u;
    xi_st32(pnx_sp0 + (-536), (uint32_t)(t22));
    t23 = arg1 + ebx + loc_204;
    xi_st32(pnx_sp0 + (-540), (uint32_t)(t23));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0x200u));
    xi_st32(pnx_sp0 + (-548), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    { xi_st32(pnx_sp0 + (-536), (uint32_t)(t22)); t24 = XiFileImpl__getNextWord(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-512)), 0x200u, t23, (*out_eax), (*out_ecx), t23, (*out_esi), t23, (pnx_sp0_src - 0x228u), &pnx_callee_edi, &pnx_callee_esi); }
    t25 = (*out_ecx);
    if ((int32_t)t24 > 0)
    {
        ebx = t24;
        loc_204 = xi_ld32(pnx_sp0 + (-516));
        goto L_101bea48;
    }
    ecx = t25;
L_101beab0: ;
    E_101beab0: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) == 0u) goto L_101beb16;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    E_101beab8: ;
    if (eax != 1u) goto L_101beb5b;
    E_101beabf: ;
    eax = 0x1037cb84u;
L_101beacc: ;
    E_101beacc: ;
    t26 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - 0x1037cb84u + 0x1f4u), (uint8_t)((uint8_t)t26));
    if ((uint8_t)t26 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t26;
        goto L_101beacc;
    }
    ecx = (ecx & 0xffffff00u) | t26;
    E_101bead6: ;
    eax = 0x1037cb7cu;
L_101beae3: ;
    E_101beae3: ;
    t27 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - 0x1037cb7cu + 0x2f4u), (uint8_t)((uint8_t)t27));
    if ((uint8_t)t27 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t27;
        goto L_101beae3;
    }
    ecx = (ecx & 0xffffff00u) | t27;
    E_101beaed: ;
    eax = 0x1037cb78u;
L_101beafa: ;
    t28 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - 0x1037cb78u + 0x3f4u), (uint8_t)((uint8_t)t28));
    if ((uint8_t)t28 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t28;
        goto L_101beafa;
    }
    E_101beb04: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-520));
    *out_esi = xi_ld32(pnx_sp0 + (-528));
    *out_edi = xi_ld32(pnx_sp0 + (-532));
    *out_ebp = xi_ld32(pnx_sp0 + (-524));
    return 1u;
L_101bea64: ;
    E_101bea64: ;
    xi_st32(pnx_sp0 + (-536), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-512));
    t20 = XiFileImpl__addNameFile(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-512)), in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x21cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t21 = (*out_ecx);
    if ((int32_t)t20 < 0)
    {
        eax = t20;
        loc_208 = xi_ld32(pnx_sp0 + (-520));
        loc_20c = xi_ld32(pnx_sp0 + (-524));
        loc_210 = xi_ld32(pnx_sp0 + (-528));
        loc_214 = xi_ld32(pnx_sp0 + (-532));
        goto L_101be99a;
    }
    ecx = t21;
    loc_204 = xi_ld32(pnx_sp0 + (-516));
    goto L_101bea78;
L_101beb16: ;
    E_101beb16: ;
    eax = 0x1037cb60u;
L_101beb23: ;
    E_101beb23: ;
    t29 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - 0x1037cb60u + 0x1f4u), (uint8_t)((uint8_t)t29));
    if ((uint8_t)t29 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t29;
        goto L_101beb23;
    }
    ecx = (ecx & 0xffffff00u) | t29;
    E_101beb2d: ;
    eax = 0x1037cb4cu;
L_101beb3a: ;
    E_101beb3a: ;
    t30 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - 0x1037cb4cu + 0x2f4u), (uint8_t)((uint8_t)t30));
    if ((uint8_t)t30 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t30;
        goto L_101beb3a;
    }
    ecx = (ecx & 0xffffff00u) | t30;
    E_101beb44: ;
    eax = 0x1037cb3cu;
L_101beb51: ;
    t31 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - 0x1037cb3cu + 0x3f4u), (uint8_t)((uint8_t)t31));
    if ((uint8_t)t31 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t31;
        goto L_101beb51;
    }
L_101beb5b: ;
    E_101beb5b: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-520));
    *out_esi = xi_ld32(pnx_sp0 + (-528));
    *out_edi = xi_ld32(pnx_sp0 + (-532));
    *out_ebp = xi_ld32(pnx_sp0 + (-524));
    return 1u;
}
