/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100790e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_names_100790e0.h"
#include "cmd_parse_on_off_10079170.h"
#include "free_strcmpi_10314060_10314060.h"

uint32_t cmd_names(uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    *out_ecx = t1;
    *out_edx = in_edx;
    t2 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    t3 = (cmd_parse_on_off(t1, &pnx_callee_eax), 0u);
    t4 = in_ecx;
    t5 = machine_edx;
    if (t3 != 1u)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        goto L_10079102;
    }
    edx = t5;
    XI_GLOBAL(uint32_t, 0x1047d694u) = (uint8_t)(0u);
;
L_100790fd: ;
L_10079101: ;
    *out_edx = edx;
    return arg3;
L_10079102: ;
    if (eax != 2u) goto L_10079110;
    XI_GLOBAL(uint32_t, 0x1047d694u) = (uint8_t)(1u);
;
L_10079124: ;
    t7 = (XI_GLOBAL(uint32_t, 0x1047d490u));
    XI_GLOBAL(uint32_t, 0x1047d695u) = (uint8_t)(0u);
;
    if ((int32_t)t7 < 3)
    {
        eax = t7;
        goto L_1007913c;
    }
    eax = 2u;
L_10079146: ;
    t8 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + (XI_GLOBAL(uint32_t, 0x103551e0u))));
    t9 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t10 = free_strcmpi_10314060(XI_CAST(unsigned char *, ecx), t8, 0x103580a0u, in_eax, 0u, 0u, ecx, t9, 0u, t9, &pnx_callee_edx);
    t11 = machine_edx;
    if (t10 != 0u)
    {
        edx = t11;
        goto L_10079101;
    }
    edx = t11;
    XI_GLOBAL(uint32_t, 0x1047d695u) = (uint8_t)(4u);
;
    *out_edx = edx;
    return arg3;
L_10079110: ;
    t6 = (XI_GLOBAL(uint32_t, 0x1047d694u));
    XI_GLOBAL(uint32_t, 0x1047d694u) = (uint8_t)(t6 == 0u);
;
    if (t6 == 0u != 1u)
    {
        edx = (edx & 0xffffff00u) | t6;
        goto L_100790fd;
    }
    edx = (edx & 0xffffff00u) | t6;
    goto L_10079124;
L_1007913c: ;
    if (eax != 2u) goto L_100790fd;
    eax = 1u;
    goto L_10079146;
    return eax;
}
