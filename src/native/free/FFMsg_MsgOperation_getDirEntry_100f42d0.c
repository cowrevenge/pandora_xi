/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f42d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation_getDirEntry_100f42d0.h"
#include "pol_viewer_api_slot_e6c_10310ed5.h"

uint32_t FFMsg_MsgOperation_getDirEntry(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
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
    case 0x100f42e2u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f42e2;
    case 0x100f42e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f42e9;
    case 0x100f4300u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f4300;
    case 0x100f4318u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f4318;
    case 0x100f4348u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f4348;
    case 0x100f435au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f435a;
    case 0x100f4364u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f4364;
    case 0x100f4390u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f4390;
    case 0x100f4395u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f4395;
    case 0x100f43a0u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f43a0;
    case 0x100f43bau: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f43ba;
    case 0x100f43c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f43c4;
    case 0x100f43d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f43d9;
    case 0x100f43e1u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f43e1;
    case 0x100f43e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f43e9;
    case 0x100f43f4u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f43f4;
    case 0x100f4402u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_edi - 0x218u); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f4402;
    case 0x100f440fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f440f;
    case 0x100f4411u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f4411;
    case 0x100f4419u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f4419;
    case 0x100f441bu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f441b;
    case 0x100f443fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f443f;
    case 0x100f446au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f446a;
    case 0x100f4474u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f4474;
    case 0x100f4487u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f4487;
    case 0x100f4492u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f4492;
    default: break;
    }
E_100f42d0:
    if (arg1 > 3u) goto L_100f4492;
E_100f42e2:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100f44a0u + arg1 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100f42e9u: goto L_100f42e9;
    case 0x100f4300u: goto L_100f4300;
    case 0x100f4348u: goto L_100f4348;
    case 0x100f446au: goto L_100f446a;
    default: XI_TRAP(0x100f42e2u, "switch");
    }
    return 0;
L_100f42e9: ;
E_100f42e9:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((int32_t)xi_ld32(self + (520)) < 0) - 1u & 3u;
L_100f4300: ;
E_100f4300:
    xi_st32(self + (528), (uint32_t)(0u));
    xi_st32(self + (532), (uint32_t)(0u));
    xi_st32(self + (536), (uint32_t)(0u));
    xi_st16(self + (16), (uint16_t)(0u));
L_100f4318: ;
E_100f4318:
    t12 = xi_ld32(self + (528));
    *out_eax = t12;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t13 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, 0x10310f2du, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc48u)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x21cu)), (uint32_t)(uintptr_t)(t12), 5u));
    xi_st32(self + (520), (uint32_t)(t13));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x16u;
L_100f4348: ;
E_100f4348:
    if ((int32_t)xi_ld32(self + (536)) <= 0)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_100f43ba;
    }
    eax = xi_ld32(self + (536));
E_100f435a:
    if ((int32_t)xi_ld32(self + (532)) >= (int32_t)eax) goto L_100f4390;
    ecx = xi_ld32(self + (532));
E_100f4364:
    t2 = (uint32_t)(uintptr_t)(ecx * 0x208u + (uint32_t)(uintptr_t)(self) + 0x224u);
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t2));
    t3 = xi_ld32(self + (532)) + 1u;
    xi_st32(self + (532), (uint32_t)(t3));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x18u;
L_100f4390: ;
E_100f4390:
    if ((int32_t)eax >= 5) goto L_100f43a0;
E_100f4395:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x17u;
L_100f43a0: ;
E_100f43a0:
    t4 = xi_ld32(self + (528));
    xi_st32(self + (536), (uint32_t)(0u));
    xi_st32(self + (532), (uint32_t)(0u));
    xi_st32(self + (528), (uint32_t)(eax + t4));
    xi_st16(self + (16), (uint16_t)(0u));
    ecx = eax + t4;
L_100f43ba: ;
E_100f43ba:
    if ((int32_t)xi_ld32(self + (520)) >= 0)
    {
        eax = xi_ld32(self + (520));
        goto L_100f43f4;
    }
    eax = xi_ld32(self + (520));
E_100f43c4:
    t5 = xi_ld16(self + (16));
    xi_st16(self + (16), (uint16_t)((uint16_t)(((eax & 0xffff0000u) | t5) + 1u)));
    if ((uint16_t)t5 <= 0xau) goto L_100f4318;
E_100f43d9:
    if (arg3 != 0u)
    {
E_100f43e1:
        t6 = xi_ld32(self + (520));
        xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t6));
    }
E_100f43e9:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x14u;
L_100f43f4: ;
E_100f43f4:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t7 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, 0x10310f22u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x218u))));
    t8 = (*out_edx);
    if (t7 != 0u)
    {
        eax = t7;
        edx = t8;
        sf = (int32_t)t7 < 0;
        goto L_100f440f;
    }
E_100f4402:
    xi_st32(self + (536), (uint32_t)(0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x16u;
L_100f440f: ;
E_100f440f:
    if (!sf) goto L_100f443f;
E_100f4411:
    if (arg3 != 0u)
    {
E_100f4419:
        xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(eax));
    }
E_100f441b:
    t9 = xi_ld32(self + (520));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    (pol_viewer_api_slot_e6c(XI_CAST(unsigned char *, t9), edx), 0u);
    xi_st32(self + (520), (uint32_t)(0xffffffffu));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x14u;
L_100f443f: ;
E_100f443f:
    t10 = xi_ld32(self + (520));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    (pol_viewer_api_slot_e6c(XI_CAST(unsigned char *, t10), edx), 0u);
    t11 = xi_ld32(self + (536));
    xi_st32(self + (520), (uint32_t)(0xffffffffu));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((int32_t)t11 <= 0) + 0x16u;
L_100f446a: ;
E_100f446a:
    if ((int32_t)xi_ld32(self + (520)) >= 0)
    {
        eax = xi_ld32(self + (520));
E_100f4474:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        (pol_viewer_api_slot_e6c(XI_CAST(unsigned char *, eax), edx), 0u);
        xi_st32(self + (520), (uint32_t)(0xffffffffu));
    }
E_100f4487:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 6u;
L_100f4492: ;
E_100f4492:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x15u;
    return eax;
}
