/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d2888.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXLoadSurfaceFromMemory_102d2888.h"
#include "CD3DXBlt_ctor_102dd5da.h"
#include "CD3DXBlt_dtor_102dd5e4.h"
#include "CD3DXLockSurface_ctor_102e0f8c.h"
#include "CD3DXLockSurface_dtor_102e1021.h"

uint32_t D3DXLoadSurfaceFromMemory(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg10, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x24, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[288];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 248;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_bc;
    uint32_t loc_c0;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102d28abu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-188)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-188)); goto E_102d28ab;
    case 0x102d28b5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-188)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-188)); goto E_102d28b5;
    case 0x102d28bdu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-192)); in_ebx = xi_ld32(pnx_sp0 + (-188)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-188)); *out_esi = xi_ld32(pnx_sp0 + (-192)); goto E_102d28bd;
    case 0x102d28c7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-192)); in_ebx = xi_ld32(pnx_sp0 + (-188)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-188)); *out_esi = xi_ld32(pnx_sp0 + (-192)); goto E_102d28c7;
    case 0x102d28ccu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-192)); in_ebx = xi_ld32(pnx_sp0 + (-188)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-188)); *out_esi = xi_ld32(pnx_sp0 + (-192)); goto E_102d28cc;
    case 0x102d28d2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-192)); in_ebx = xi_ld32(pnx_sp0 + (-188)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-188)); *out_esi = xi_ld32(pnx_sp0 + (-192)); goto E_102d28d2;
    case 0x102d28d9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-192)); in_ebx = xi_ld32(pnx_sp0 + (-188)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-188)); *out_esi = xi_ld32(pnx_sp0 + (-192)); goto E_102d28d9;
    case 0x102d28f4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = machine_edi; goto E_102d28f4;
    case 0x102d294au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_102d294a;
    case 0x102d294cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d294c;
    case 0x102d294du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d294d;
    default: break;
    }
E_102d2888:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(in_ebx));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-220), xi_ld32(pnx_sp0 + (-188)));
    t1 = (CD3DXBlt_ctor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)))), 0u);
    t2 = machine_edx;
    *out_edx = t2;
    t3 = (CD3DXLockSurface_ctor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)))), 0u);
    t4 = machine_edx;
    if (arg1 != 0u)
    {
        eax = t3;
        edx = t4;
E_102d28b5:
        xi_st32(pnx_sp0 + (-192), (uint32_t)(in_esi));
        if (arg4 != 0u) goto L_102d28c7;
L_102d28bd: ;
E_102d28bd:
        ebx = 0x8876086cu;
        loc_4 = in_ebp;
        loc_bc = in_ebx;
        loc_c0 = in_esi;
L_102d294c: ;
E_102d294c:
        esi = loc_c0;
    }
    else
    {
        eax = t3;
        edx = t4;
E_102d28ab:
        ebx = 0x8876086cu;
        esi = in_esi;
        loc_4 = in_ebp;
        loc_bc = in_ebx;
    }
E_102d294d:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-188)));
    t10 = CD3DXLockSurface_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), edx, &pnx_callee_edx);
    t11 = machine_edx;
    (CD3DXBlt_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), t11, t11, &pnx_callee_edx), 0u);
    t12 = machine_edx;
    *out_ebx = xi_ld32(pnx_sp0 + (-188));
    *out_esi = esi;
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = t12;
    return ebx;
L_102d28c7: ;
E_102d28c7:
    if (arg8 == 0u) goto L_102d28bd;
E_102d28cc:
    if (arg_0x24 == 0xffffffffu)
    {
E_102d28d2:
        arg_0x24 = (uint32_t)(0x80004u);
    }
E_102d28d9:
    xi_st32(pnx_sp0 + (-196), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-184))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-184));
    xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-192)));
    t5 = pnx_gcall(0x102e1026u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-184))), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), 0u, 0u);
    t6 = machine_edx;
    if ((int32_t)t5 < 0)
    {
        eax = t5;
        edx = t6;
        goto L_102d294a;
    }
    edx = t6;
E_102d28f4:
    xi_st32(pnx_sp0 + (-196), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    esi = arg8;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(pnx_sp0 + (-200), (uint32_t)(6u));
    t7 = arg_0x24;
    xi_st32(pnx_sp0 + (-200), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(1u));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68));
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg10));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg7));
    xi_st32(pnx_sp0 + (-204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-108))));
    xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-184))));
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-184));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (192), xi_ld32(pnx_sp0 + (-196)));
    t8 = pnx_gcall(0x102e0e72u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-184))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-108))), (uint32_t)(uintptr_t)(t7));
    t9 = machine_edx;
    if ((int32_t)t8 >= 0)
    {
        eax = t8;
        edx = t9;
        ebx = 0u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_bc = xi_ld32(pnx_sp0 + (-188));
        loc_c0 = xi_ld32(pnx_sp0 + (-192));
        goto L_102d294c;
    }
    eax = t8;
    edx = t9;
L_102d294a: ;
E_102d294a:
    ebx = eax;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_bc = xi_ld32(pnx_sp0 + (-188));
    loc_c0 = xi_ld32(pnx_sp0 + (-192));
    goto L_102d294c;
    return eax;
}
