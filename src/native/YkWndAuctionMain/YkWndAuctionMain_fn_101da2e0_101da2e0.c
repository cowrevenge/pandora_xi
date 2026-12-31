/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101da2e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndAuctionMain_fn_101da2e0_101da2e0.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_FileMngSubmitPathKind1_101c4790.h"
#include "XiFileManager_getUserFileSize_101c4b60.h"
#include "YkWndMapMain_fn_101c8c50_101c8c50.h"
#include "auction_send_sort_request_100dfa40.h"
#include "auction_sort_init_slots_101d7310.h"
#include "auction_sort_read_inner_step_101d7640.h"
#include "operator_delete_10311bf0.h"

void YkWndAuctionMain_fn_101da2e0(uint32_t pnx_entry, struct YkWndAuctionMain *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax = (*out_eax);
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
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
    uint32_t t32;
    uint32_t t33;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101d7870u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_101d7870;
    case 0x101d7890u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d7890;
    case 0x101d78aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d78aa;
    case 0x101d78aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d78ae;
    case 0x101d78dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d78da;
    case 0x101d78f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d78f9;
    case 0x101d7903u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d7903;
    case 0x101d7907u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d7907;
    case 0x101d790fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d790f;
    case 0x101d7927u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d7927;
    case 0x101d7930u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d7930;
    case 0x101d7949u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_101d7949;
    case 0x101d7951u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_101d7951;
    case 0x101da301u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_101da301;
    case 0x101da30fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_101da30f;
    case 0x101da31du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_101da31d;
    case 0x101da327u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_101da327;
    case 0x101da332u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101da332;
    case 0x101da345u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101da345;
    case 0x101da35au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101da35a;
    case 0x101da362u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101da362;
    default: break;
    }
E_101da2e0:
    XI_GLOBAL(uint8_t, 0x1066344eu) = (uint8_t)(0u);
;
    XI_GLOBAL(uint8_t, 0x1066344cu) = (uint8_t)(0u);
;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    *out_eax = auction_send_sort_request(XI_CAST(unsigned char *, (*out_ecx)), 0xffffffffu, eax, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10663444u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663444u));
        edx = t2;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663444u));
        ecx = t1;
        edx = t2;
E_101da301:
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t3 = Allocator_Generic(0x54u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_edx);
        if (t3 == 0u)
        {
            eax = t3;
            edx = t4;
E_101da31d:
            XI_GLOBAL(uint32_t, 0x10663444u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t3;
            edx = t4;
E_101da30f:
            *out_eax = eax;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t5 = (auction_sort_init_slots(XI_CAST(unsigned char *, eax)), 0u);
            t6 = (*out_edx);
            XI_GLOBAL(uint32_t, 0x10663444u) = (uint32_t)(t5);
;
            eax = t5;
            edx = t6;
        }
    }
E_101da327:
    if ((XI_GLOBAL(uint32_t, 0x10663448u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663448u));
        goto L_101da362;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10663448u));
E_101da332:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = Allocator_Generic(0x574u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    if (t7 == 0u)
    {
        eax = t7;
        edx = t8;
        goto L_101da35a;
    }
    eax = t7;
    edx = t8;
    esi = t7;
E_101da345:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t9 = (auction_sort_read_inner_step(XI_CAST(unsigned char *, esi), edi, esi, &pnx_callee_edi, &pnx_callee_esi), 0u);
    t10 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10663448u) = (uint32_t)(esi);
;
    eax = t9;
    ecx = esi;
    edx = t10;
L_101d7870: ;
E_101d7870:
    *out_eax = eax;
    *out_edx = edx;
    t11 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    pnx_esp = pnx_sp0_src - 0x8u;
    t12 = (XiFileManager_getUserFileSize(eax, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 != 0x574u)
    {
        eax = t12;
        edx = t14;
        ebp = ecx;
        ecx = t13;
        esi = t12;
        goto L_101d78aa;
    }
    eax = t12;
    edx = t14;
    ebp = ecx;
E_101d7890:
    *out_eax = eax;
    *out_edx = edx;
    t15 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    pnx_esp = pnx_sp0_src - 0x8u;
    t16 = (TextInputFiles_FileMngSubmitPathKind1(eax, 0x1037ee1cu, 0x1037ee1cu, ebp, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
    esi = t16;
L_101d7903: ;
E_101d7903:
    if ((int32_t)esi < 0) goto L_101d7927;
E_101d7907:
    if (esi != 0x574u) goto L_101d7927;
E_101d790f:
    *out_edx = ebp + 8u;
    pnx_esp = pnx_sp0_src - 0x0u;
    t30 = (YkWndMapMain_fn_101c8c50(ebp + 8u, 0x528u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
    t31 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) == t30)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
        edx = t31;
        goto L_101d7930;
    }
    eax = t30;
    edx = t31;
L_101d7927: ;
E_101d7927:
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    auction_sort_read_inner_step(XI_CAST(unsigned char *, ebp), edi, esi, (uint32_t *)(uintptr_t)(out_edi), (uint32_t *)(uintptr_t)(out_esi)); return;
L_101d78aa: ;
E_101d78aa:
    if ((int32_t)esi < 0) goto L_101d7927;
E_101d78ae:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t19 = Allocator_Generic(esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_edx);
    *out_edx = t20;
    t21 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    pnx_esp = pnx_sp0_src - 0xcu;
    t22 = (TextInputFiles_FileMngSubmitPathKind1(t21, 0x1037ee1cu, 0x1037ee1cu, t19, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    if (t22 != 0x550u)
    {
        eax = t22;
        ecx = t23;
        edx = t24;
        ebx = t19;
        esi = t22;
    }
    else
    {
        edx = t24;
        ebx = t19;
E_101d78da:
        t25 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
        xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(t25));
        t26 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
        xi_st32(XI_PTR(unsigned char *, ebp) + (4), (uint32_t)(t26));
        esi = ebx + 0x10u;
        edi = ebp + 8u;
        ecx = 0x150u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        eax = t25;
        esi = 0x574u;
    }
E_101d78f9:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0xcu;
    t27 = operator_delete(ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    eax = t27;
    ecx = t28;
    edx = t29;
    goto L_101d7903;
L_101d7930: ;
E_101d7930:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;
    t32 = (YkWndMapMain_fn_101c8c50(ebp + 0x530u, 0x42u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
    t33 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (4)) == t32)
    {
        eax = t32;
        edx = t33;
        goto L_101d7951;
    }
    eax = t32;
    edx = t33;
E_101d7949:
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    auction_sort_read_inner_step(XI_CAST(unsigned char *, ebp), edi, esi, (uint32_t *)(uintptr_t)(out_edi), (uint32_t *)(uintptr_t)(out_esi)); return;
L_101d7951: ;
E_101d7951:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return;
L_101da35a: ;
E_101da35a:
    XI_GLOBAL(uint32_t, 0x10663448u) = (uint32_t)(0u);
;
    ecx = 0u;
L_101da362: ;
E_101da362:
    goto L_101d7870;
}
