/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ec730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_copy_block_routine_a_100ec730.h"

uint32_t item_copy_block_routine_a(uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_edi, uint32_t arg_0x4, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg_0x4 != 0u)
    {
        edx = arg_0x4;
        goto L_100ec74a;
    }
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = in_eax;
        edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100ec822;
    }
    edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
L_100ec74a: ;
    t1 = xi_ld16(XI_PTR(unsigned char *, edx) + (105040));
    arg_0x4 = (uint32_t)(0x10u);
    ebp = 0u;
    edi = (in_edi & 0xffff0000u) | t1;
L_100ec75f: ;
    if ((uint16_t)ebp >= (uint16_t)edi)
    {
        eax = (uint16_t)ebp;
        goto L_100ec7ab;
    }
    eax = (uint16_t)ebp;
    if (xi_ld8(XI_PTR(unsigned char *, eax * 0x18u + edx + 0x198d1u)) != xi_ld8(XI_PTR(unsigned char *, arg3) + (5)))
    {
        ecx = (eax * 3u & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax * 0x18u + edx + 0x198d1u));
        goto L_100ec78c;
    }
    ecx = (eax * 3u & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax * 0x18u + edx + 0x198d1u));
    esi = eax * 0x18u + edx + 0x9868u;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (65642)) == xi_ld8(XI_PTR(unsigned char *, arg3) + (6))) goto L_100ec7cd;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (65642));
L_100ec78c: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax * 0x18u + edx + 0x198d0u)) != 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax * 0x18u + edx + 0x198d0u));
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax * 0x18u + edx + 0x198d0u));
        arg_0x4 = (uint32_t)(ebp);
    }
    if ((uint16_t)(ebp + 1u) < 0x10u)
    {
        ebp = ebp + 1u;
        goto L_100ec75f;
    }
L_100ec7f3: ;
    if ((uint16_t)arg_0x4 >= 0x10u)
    {
        eax = arg_0x4;
    }
    else
    {
        eax = arg_0x4;
        if (xi_ld8(XI_PTR(unsigned char *, arg3) + (4)) != 0u)
        {
            esi = arg3 + 4u;
            edi = edx + (uint16_t)eax * 0x18u + 0x198d0u;
            ecx = 6u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            eax = (uint16_t)eax + 0xaafu;
        }
    }
L_100ec822: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100ec7ab: ;
    esi = arg3 + 4u;
    edi = eax * 0x18u + edx + 0x198d0u;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(XI_PTR(unsigned char *, edx) + (105040), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, edx) + (105040)) + 1u)));
    eax = eax + 0xaafu;
L_100ec7ed: ;
    if ((uint16_t)ebp < 0x10u) goto L_100ec822;
    goto L_100ec7f3;
L_100ec7cd: ;
    esi = arg3 + 4u;
    edi = edx + (uint16_t)ebp * 0x18u + 0x198d0u;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    eax = (uint16_t)ebp * 3u + 0x200du;
    goto L_100ec7ed;
    return eax;
}
