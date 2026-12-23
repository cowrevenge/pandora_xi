/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10099150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x112_roe_log_10099150.h"

uint32_t recv_0x112_roe_log(uint32_t pnx_entry, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
    switch (pnx_entry)
    {
    case 0x10099162u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10099162;
    case 0x10099166u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10099166;
    case 0x10099172u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10099172;
    case 0x10099185u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10099185;
    case 0x10099192u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10099192;
    case 0x10099197u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10099197;
    case 0x100991afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100991af;
    case 0x100991b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100991b5;
    case 0x100991c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100991c1;
    default: break;
    }
E_10099150:
    if (xi_ld16(XI_PTR(unsigned char *, arg3) + (132)) < 4u)
    {
        eax = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (132));
        goto L_10099166;
    }
    eax = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (132));
E_10099162:
    *out_esi = in_esi;
    return eax & 0xffffff00u;
L_10099166: ;
E_10099166:
    t1 = (uint32_t)(uint16_t)eax << 7u;
    eax = 0u;
    ecx = t1;
    edx = in_edx;
L_10099172: ;
E_10099172:
    t2 = xi_ld8(XI_PTR(unsigned char *, arg3 + eax + 4u));
    xi_st8(XI_PTR(unsigned char *, 0x104805e0u + eax + ecx), (uint8_t)((uint8_t)t2));
    if ((int32_t)(eax + 1u) < 128)
    {
        eax = eax + 1u;
        edx = (edx & 0xffffff00u) | t2;
        goto L_10099172;
    }
    edx = (edx & 0xffffff00u) | t2;
E_10099185:
    if (xi_ld16(XI_PTR(unsigned char *, arg3) + (132)) == 0u) goto L_100991b5;
    eax = xi_ld16(XI_PTR(unsigned char *, arg3) + (132));
E_10099192:
    if (eax != 3u) goto L_100991c1;
E_10099197:
    t3 = (XI_GLOBAL(uint32_t, 0x104807ecu)) | 4u;
    t4 = (XI_GLOBAL(uint32_t, 0x104807e8u));
    XI_GLOBAL(uint32_t, 0x104807ecu) = (uint32_t)(t3);
;
    if (t4 == 0u)
    {
        eax = t4;
        edx = t3;
        goto L_100991c1;
    }
    eax = t4;
    edx = t3;
E_100991af:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t6 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t6;
    return (t5 & 0xffffff00u) | 1u;
L_100991b5: ;
E_100991b5:
    t7 = ((XI_GLOBAL(uint32_t, 0x104807ecu)) & 0xffffff00u) | ((XI_GLOBAL(uint32_t, 0x104807ecu)) & 0xfbu);
    XI_GLOBAL(uint32_t, 0x104807ecu) = (uint32_t)(t7);
;
    eax = t7;
L_100991c1: ;
E_100991c1:
    *out_esi = in_esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
