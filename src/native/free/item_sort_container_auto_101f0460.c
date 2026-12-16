/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f0460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_sort_container_auto_101f0460.h"
#include "KmItem_fn_1021c7c0_1021c7c0.h"

void item_sort_container_auto(uint32_t arg1, uint32_t in_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    if ((int32_t)arg1 >= 18) goto L_101f05ae;
    if (arg1 > 0x10u) goto L_101f05ae;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101f05b0u + arg1 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x101f047du: goto L_101f047d;
    case 0x101f048fu: goto L_101f048f;
    case 0x101f04a1u: goto L_101f04a1;
    case 0x101f04b3u: goto L_101f04b3;
    case 0x101f04c5u: goto L_101f04c5;
    case 0x101f04d7u: goto L_101f04d7;
    case 0x101f04e9u: goto L_101f04e9;
    case 0x101f04fbu: goto L_101f04fb;
    case 0x101f050du: goto L_101f050d;
    case 0x101f051fu: goto L_101f051f;
    case 0x101f0531u: goto L_101f0531;
    case 0x101f0543u: goto L_101f0543;
    case 0x101f0555u: goto L_101f0555;
    case 0x101f0567u: goto L_101f0567;
    case 0x101f0579u: goto L_101f0579;
    case 0x101f058bu: goto L_101f058b;
    case 0x101f059du: goto L_101f059d;
    default: XI_TRAP(0x101f0476u, "switch");
    }
    return;
L_101f047d: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (KmItem_fn_1021c7c0(XI_CAST(struct KmItem *, (XI_GLOBAL(uint32_t, 0x10666e2cu))), 0u, 1u, 0u, 0u, arg1, 0u, 0u, 0u, in_edx, 0u), 0u);
    return;
L_101f048f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (KmItem_fn_1021c7c0(XI_CAST(struct KmItem *, (XI_GLOBAL(uint32_t, 0x10666e30u))), 0u, 1u, 1u, 0u, arg1, 0u, 0u, 0u, in_edx, 0u), 0u);
    return;
L_101f04a1: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (KmItem_fn_1021c7c0(XI_CAST(struct KmItem *, (XI_GLOBAL(uint32_t, 0x10666e34u))), 0u, 1u, 2u, 0u, arg1, 0u, 0u, 0u, in_edx, 0u), 0u);
    return;
L_101f04b3: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (KmItem_fn_1021c7c0(XI_CAST(struct KmItem *, (XI_GLOBAL(uint32_t, 0x10666e40u))), 0u, 1u, 5u, 0u, arg1, 0u, 0u, 0u, in_edx, 0u), 0u);
    return;
L_101f04c5: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (KmItem_fn_1021c7c0(XI_CAST(struct KmItem *, (XI_GLOBAL(uint32_t, 0x10666e44u))), 0u, 1u, 6u, 0u, arg1, 0u, 0u, 0u, in_edx, 0u), 0u);
    return;
L_101f04d7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (KmItem_fn_1021c7c0(XI_CAST(struct KmItem *, (XI_GLOBAL(uint32_t, 0x10666e48u))), 0u, 1u, 7u, 0u, arg1, 0u, 0u, 0u, in_edx, 0u), 0u);
    return;
L_101f04e9: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (KmItem_fn_1021c7c0(XI_CAST(struct KmItem *, (XI_GLOBAL(uint32_t, 0x10666e38u))), 0u, 1u, 3u, 0u, arg1, 0u, 0u, 0u, in_edx, 0u), 0u);
    return;
L_101f04fb: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (KmItem_fn_1021c7c0(XI_CAST(struct KmItem *, (XI_GLOBAL(uint32_t, 0x10666e3cu))), 0u, 1u, 4u, 0u, arg1, 0u, 0u, 0u, in_edx, 0u), 0u);
    return;
L_101f050d: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (KmItem_fn_1021c7c0(XI_CAST(struct KmItem *, (XI_GLOBAL(uint32_t, 0x10666e4cu))), 0u, 1u, 8u, 0u, arg1, 0u, 0u, 0u, in_edx, 0u), 0u);
    return;
L_101f051f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (KmItem_fn_1021c7c0(XI_CAST(struct KmItem *, (XI_GLOBAL(uint32_t, 0x10666e50u))), 0u, 1u, 0xau, 0u, arg1, 0u, 0u, 0u, in_edx, 0u), 0u);
    return;
L_101f0531: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (KmItem_fn_1021c7c0(XI_CAST(struct KmItem *, (XI_GLOBAL(uint32_t, 0x10666e54u))), 0u, 1u, 0xbu, 0u, arg1, 0u, 0u, 0u, in_edx, 0u), 0u);
    return;
L_101f0543: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (KmItem_fn_1021c7c0(XI_CAST(struct KmItem *, (XI_GLOBAL(uint32_t, 0x10666e58u))), 0u, 1u, 0xcu, 0u, arg1, 0u, 0u, 0u, in_edx, 0u), 0u);
    return;
L_101f0555: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (KmItem_fn_1021c7c0(XI_CAST(struct KmItem *, (XI_GLOBAL(uint32_t, 0x10666e5cu))), 0u, 1u, 0xdu, 0u, arg1, 0u, 0u, 0u, in_edx, 0u), 0u);
    return;
L_101f0567: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (KmItem_fn_1021c7c0(XI_CAST(struct KmItem *, (XI_GLOBAL(uint32_t, 0x10666e60u))), 0u, 1u, 0xeu, 0u, arg1, 0u, 0u, 0u, in_edx, 0u), 0u);
    return;
L_101f0579: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (KmItem_fn_1021c7c0(XI_CAST(struct KmItem *, (XI_GLOBAL(uint32_t, 0x10666e64u))), 0u, 1u, 0xfu, 0u, arg1, 0u, 0u, 0u, in_edx, 0u), 0u);
    return;
L_101f058b: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (KmItem_fn_1021c7c0(XI_CAST(struct KmItem *, (XI_GLOBAL(uint32_t, 0x10666e68u))), 0u, 1u, 0x10u, 0u, arg1, 0u, 0u, 0u, in_edx, 0u), 0u);
    return;
L_101f059d: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (KmItem_fn_1021c7c0(XI_CAST(struct KmItem *, (XI_GLOBAL(uint32_t, 0x10666e6cu))), 0u, 1u, 9u, 0u, arg1, 0u, 0u, 0u, in_edx, 0u), 0u);
L_101f05ae: ;
    return;
}
