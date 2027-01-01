/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c4590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager_fileSystemInit_101c4590.h"
#include "Allocator_Generic_10311bfb.h"
#include "XiFileImpl_ctor_101be790.h"
#include "XiFileImpl_fn_101bf8b0_101bf8b0.h"
#include "XiFileImpl_init_101be900.h"
#include "pol_viewer_api_slot_124c_103114a2.h"

uint32_t XiFileManager_fileSystemInit(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t loc_248;
    uint32_t loc_24c;
    uint32_t loc_250;
    uint32_t t1;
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
    case 0x101c45abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-592)); in_ebp = xi_ld32(pnx_sp0 + (-588)); in_ebx = xi_ld32(pnx_sp0 + (-584)); *out_ebp = xi_ld32(pnx_sp0 + (-588)); *out_ebx = xi_ld32(pnx_sp0 + (-584)); *out_esi = xi_ld32(pnx_sp0 + (-592)); goto E_101c45ab;
    case 0x101c45b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-592)); in_ebp = xi_ld32(pnx_sp0 + (-588)); in_ebx = xi_ld32(pnx_sp0 + (-584)); *out_ebp = xi_ld32(pnx_sp0 + (-588)); *out_ebx = xi_ld32(pnx_sp0 + (-584)); *out_esi = xi_ld32(pnx_sp0 + (-592)); goto E_101c45b2;
    case 0x101c45c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_101c45c1;
    case 0x101c45c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-592)); in_ebp = xi_ld32(pnx_sp0 + (-588)); in_ebx = xi_ld32(pnx_sp0 + (-584)); *out_ebp = xi_ld32(pnx_sp0 + (-588)); *out_ebx = xi_ld32(pnx_sp0 + (-584)); *out_esi = xi_ld32(pnx_sp0 + (-592)); goto E_101c45c3;
    case 0x101c45c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_250 = xi_ld32(pnx_sp0 + (-592)); loc_24c = xi_ld32(pnx_sp0 + (-588)); loc_248 = xi_ld32(pnx_sp0 + (-584)); goto E_101c45c5;
    case 0x101c45d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_250 = xi_ld32(pnx_sp0 + (-592)); loc_24c = xi_ld32(pnx_sp0 + (-588)); loc_248 = xi_ld32(pnx_sp0 + (-584)); goto E_101c45d0;
    case 0x101c45e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_101c45e7;
    case 0x101c45edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_101c45ed;
    case 0x101c4606u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; self = XI_CAST(unsigned char *, machine_ebx - 0x10u); goto E_101c4606;
    case 0x101c460au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; self = XI_CAST(unsigned char *, machine_ebx - 0x10u); goto E_101c460a;
    case 0x101c4636u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; self = XI_CAST(unsigned char *, machine_ebx - 0x10u); goto E_101c4636;
    case 0x101c463eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; self = XI_CAST(unsigned char *, machine_ebx - 0x10u); goto E_101c463e;
    case 0x101c4654u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c4654;
    case 0x101c4662u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_250 = xi_ld32(pnx_sp0 + (-592)); loc_24c = xi_ld32(pnx_sp0 + (-588)); loc_248 = xi_ld32(pnx_sp0 + (-584)); goto E_101c4662;
    default: break;
    }

    xi_st32(pnx_sp0 + (-584), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-588), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-592), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-596), (uint32_t)(0x5f4u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u), (uint8_t)(0u));
    { xi_st32(pnx_sp0 + (-592), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-588), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); *out_edx = in_edx; t1 = Allocator_Generic(0x5f4u, (pnx_sp0_src - 0x258u), &pnx_callee_eax, out_ecx, out_edx); }
    eax = t1;
    E_101c45ab: ;
    if (eax == 0u)
    {
    E_101c45c3: ;
        eax = 0u;
        loc_248 = in_ebx;
        loc_24c = in_ebp;
        loc_250 = in_esi;
    }
    else
    {
    E_101c45b2: ;
        t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        xi_st32(pnx_sp0 + (-596), (uint32_t)(t2));
        t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        xi_st32(pnx_sp0 + (-600), (uint32_t)(t3));
        *out_eax = eax;
        { pnx_callee_eax = (*out_eax); t4 = (XiFileImpl_ctor(eax, t3, &pnx_callee_eax), pnx_callee_eax); }
        eax = t4;
    E_101c45c1: ;
        loc_248 = xi_ld32(pnx_sp0 + (-584));
        loc_24c = xi_ld32(pnx_sp0 + (-588));
        loc_250 = xi_ld32(pnx_sp0 + (-592));
    }
    E_101c45c5: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(eax));
    if (eax == 0u)
    {
        edi = in_edi;
        goto L_101c4662;
    }
    E_101c45d0: ;
    xi_st32(pnx_sp0 + (-596), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(arg1));
    *out_ebx = (uint32_t)(uintptr_t)(self) + 0x10u;
    *out_eax = eax;
    *out_edx = arg1;
    { pnx_callee_eax = (*out_eax); t5 = XiFileImpl_init(0u, XI_CAST(unsigned char *, eax), arg1, arg2, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x25cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    E_101c45e7: ;
    if (eax == 0u)
    {
        ebp = eax;
        edi = in_edi;
        goto L_101c4654;
    }
    ebp = eax;
    E_101c45ed: ;
    xi_st32(pnx_sp0 + (-596), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(0x120u));
    xi_st32(pnx_sp0 + (-604), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-580))));
    xi_st32(pnx_sp0 + (-608), (uint32_t)(0x1037cd3cu));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-580));
    t7 = XiFileImpl_fn_101bf8b0(XI_CAST(struct XiFileImpl *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u))), 0u, 0x1037cd3cu, (uint32_t)(pnx_sp0_src + (uint32_t)(-580)), 0x120u, in_df, (*out_edi), (*out_esi), (pnx_sp0_src - 0x264u));
    eax = t7;
    E_101c4606: ;
    if ((int32_t)eax < 0)
    {
        edi = in_edi;
        loc_248 = xi_ld32(pnx_sp0 + (-584));
        loc_24c = xi_ld32(pnx_sp0 + (-588));
        loc_250 = xi_ld32(pnx_sp0 + (-592));
        goto L_101c4662;
    }
    E_101c460a: ;
    xi_st32(pnx_sp0 + (-596), (uint32_t)(in_edi));
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-580));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-288));
    ecx = 0x48u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-600), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-604), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-608), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-580))));
    xi_st32(pnx_sp0 + (-612), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-288))));
    *out_eax = eax;
    t8 = pol_viewer_api_slot_124c(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx));
    eax = t8;
    E_101c4636: ;
    if ((int32_t)eax < 0)
    {
        edi = xi_ld32(pnx_sp0 + (-596));
        loc_248 = xi_ld32(pnx_sp0 + (-584));
        loc_24c = xi_ld32(pnx_sp0 + (-588));
        loc_250 = xi_ld32(pnx_sp0 + (-592));
        goto L_101c4662;
    }
    edi = xi_ld32(pnx_sp0 + (-596));
    E_101c463e: ;
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-580));
    ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-580));
L_101c464a: ;
    t9 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - pnx_sp0_src + 0x254u), (uint8_t)((uint8_t)t9));
    if ((uint8_t)t9 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t9;
        goto L_101c464a;
    }
L_101c4654: ;
    E_101c4654: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-584));
    *out_esi = xi_ld32(pnx_sp0 + (-592));
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-588));
    return ebp;
L_101c4662: ;
    E_101c4662: ;
    *out_ebx = loc_248;
    *out_esi = loc_250;
    *out_edi = edi;
    *out_ebp = loc_24c;
    return 0xffffffffu;
}
