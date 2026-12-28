/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b2710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_fn_101b2710_101b2710.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "WinMain_GetSceneStateByte68_100164b0.h"

void FsTextInput_fn_101b2710(uint32_t pnx_entry, struct FsTextInput *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_c;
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
    case 0x101b2728u: in_eax = (*out_eax); self = XI_CAST(struct FsTextInput *, (*out_ecx)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b2728;
    case 0x101b272du: eax = (*out_eax); self = XI_CAST(struct FsTextInput *, (*out_ecx)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b272d;
    case 0x101b2737u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b2737;
    case 0x101b2746u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b2746;
    case 0x101b2754u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b2754;
    case 0x101b2760u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b2760;
    case 0x101b276cu: in_eax = (*out_eax); self = XI_CAST(struct FsTextInput *, (*out_ecx)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b276c;
    case 0x101b2771u: eax = (*out_eax); self = XI_CAST(struct FsTextInput *, (*out_ecx)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b2771;
    case 0x101b2776u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b2776;
    case 0x101b277au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b277a;
    case 0x101b277fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b277f;
    case 0x101b278au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b278a;
    case 0x101b2798u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b2798;
    case 0x101b27a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b27a6;
    case 0x101b27b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b27b2;
    case 0x101b27bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b27bd;
    case 0x101b27c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b27c2;
    case 0x101b27e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b27e2;
    case 0x101b27e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b27e9;
    default: break;
    }
E_101b2710:
    self->m_cacheValid = (uint8_t)(0u);
;
    if (arg1 != 8u)
    {
E_101b2728:
        if (arg1 != 5u) goto L_101b276c;
E_101b272d:
        if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) == 0x40u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
            goto L_101b2771;
        }
        eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
E_101b2737:
        t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
        *out_eax = eax;
        *out_ecx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
        *out_edx = t1;
        t2 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t3 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t1));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        eax = t3;
        ecx = t4;
        edx = t5;
E_101b2746:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t6 = pnx_gcall_at(pnx_esp, 0x102bc858u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(eax), 0x17u, 0u, 0u);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        ecx = t7;
        edx = t8;
        edi = eax;
        eax = t6;
E_101b2754:
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        pnx_gcall_at(pnx_esp, 0x102bc858u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi), 0x16u, 0u, 0u);
        t9 = (*out_edx);
        edx = t9;
E_101b2760:
        t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
        eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
        ecx = t10;
        loc_c = edi;
        loc_10 = t10;
L_101b27bd: ;
E_101b27bd:
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t22 = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(loc_10), (uint32_t)(uintptr_t)(loc_c));
        t23 = (*out_edx);
        eax = t22;
        edx = t23;
E_101b27c2:
        t24 = (self->field_0xf128) + 1u;
        self->field_0xf128 = (uint32_t)(t24);
;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10377cbcu, 0u, 0u, edi, in_esi, in_zf, in_ebx, edi, in_esi, (pnx_esp - 0x10u), 0x10377cbcu, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_101b27e2:
        self->field_0xf123 = (uint8_t)(1u);
;
    }
L_101b27e9: ;
E_101b27e9:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_101b276c: ;
E_101b276c:
    if (arg1 == 9u) goto L_101b27e9;
    eax = in_eax;
L_101b2771: ;
E_101b2771:
    pnx_esp = pnx_sp0_src - 0x8u;
    t11 = (WinMain_GetSceneStateByte68((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    eax = t11;
E_101b2776:
    if ((uint8_t)eax != 1u) goto L_101b27e9;
E_101b277a:
    if (arg1 != 3u) goto L_101b27e9;
E_101b277f:
    if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) == 0x40u) goto L_101b27e9;
    edx = (XI_GLOBAL(uint32_t, 0x10456a28u));
E_101b278a:
    t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_ecx = t12;
    *out_edx = edx;
    t13 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    pnx_esp = pnx_sp0_src - 0x8u;
    t14 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t12));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
E_101b2798:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t17 = pnx_gcall_at(pnx_esp, 0x102bc858u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(eax), 0x17u, 0u, 0u);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    ecx = t18;
    edx = t19;
    edi = eax;
    eax = t17;
E_101b27a6:
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x8u;
    pnx_gcall_at(pnx_esp, 0x102bc858u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi), 0x16u, 0u, 0u);
    t20 = (*out_ecx);
    ecx = t20;
E_101b27b2:
    t21 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    eax = t21;
    edx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    loc_c = edi;
    loc_10 = t21;
    goto L_101b27bd;
}
