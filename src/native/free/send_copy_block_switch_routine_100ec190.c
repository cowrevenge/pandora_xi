/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ec190.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_copy_block_switch_routine_100ec190.h"

uint32_t send_copy_block_switch_routine(uint32_t pnx_entry, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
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
    case 0x100ec1a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ec1a0;
    case 0x100ec1b3u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ec1b3;
    case 0x100ec1bau: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ec1ba;
    case 0x100ec1ebu: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ec1eb;
    case 0x100ec20au: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ec20a;
    case 0x100ec228u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ec228;
    case 0x100ec26cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ec26c;
    case 0x100ec27cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ec27c;
    case 0x100ec27fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ec27f;
    default: break;
    }
E_100ec190:
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_100ec27f;
    }
    edi = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_100ec1a0:
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (16)) - 1u > 3u)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, arg3) + (16)) - 1u;
        edx = arg3;
        goto L_100ec27f;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, arg3) + (16)) - 1u;
E_100ec1b3:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100ec284u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100ec1bau: goto L_100ec1ba;
    case 0x100ec1ebu: goto L_100ec1eb;
    case 0x100ec20au: goto L_100ec20a;
    case 0x100ec228u: goto L_100ec228;
    default: XI_TRAP(0x100ec1b3u, "switch");
    }
    return 0;
L_100ec1ba: ;
E_100ec1ba:
    t13 = edi;
    edi = t13 + 0x3c01cu;
    eax = 0u;
    ecx = 0x45u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t14 = xi_ld32(XI_PTR(unsigned char *, arg3) + (20));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (245800), (uint32_t)(t14));
    t15 = xi_ld32(XI_PTR(unsigned char *, arg3) + (24));
    t16 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, t16) + (245804), (uint32_t)(t15));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t15;
    return (t16 & 0xffffff00u) | 1u;
L_100ec1eb: ;
E_100ec1eb:
    t11 = xi_ld8(XI_PTR(unsigned char *, arg3) + (17));
    t12 = edi;
    esi = arg3 + 0x14u;
    edi = t12 + xi_ld8(XI_PTR(unsigned char *, arg3) + (17)) * 0xcu + 0x3c030u;
    ecx = 0x18u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = arg3;
    return (t11 + 0x5004u & 0xffffff00u) | 1u;
L_100ec20a: ;
E_100ec20a:
    t9 = xi_ld8(XI_PTR(unsigned char *, arg3) + (17));
    t10 = edi;
    esi = arg3 + 0x14u;
    edi = t10 + xi_ld8(XI_PTR(unsigned char *, arg3) + (17)) * 0x14u + 0x3c090u;
    ecx = 0x28u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t9 * 5u;
    return (t9 & 0xffffff00u) | 1u;
L_100ec228: ;
E_100ec228:
    t2 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    xi_st32(XI_PTR(unsigned char *, edi) + (245788), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (245792), (uint32_t)(t3));
    t4 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st16(XI_PTR(unsigned char *, t4) + (245796), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg3) + (12))));
    t5 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (245798));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (245798), (uint8_t)((uint8_t)(t5 | 0x10u)));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246072)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246072));
        edx = t4;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246072));
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_100ec26c:
        t6 = xi_ld32(XI_PTR(unsigned char *, ecx) + (246076));
        *out_eax = eax;
        *out_edx = ecx + 0x3c01cu;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t7 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(ecx + 0x3c01cu));
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
E_100ec27c: ;
    }
L_100ec27f: ;
E_100ec27f:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
