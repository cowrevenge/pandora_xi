/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10246180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LobbyThread_QueryChannels_10246180.h"

uint32_t LobbyThread_QueryChannels(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;

    if (arg1 > 5u)
    {
        eax = 0xffffffffu;
        edx = (XI_GLOBAL(uint32_t, 0x106690c8u));
        goto L_102462ee;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x106690c8u));
    edx = (XI_GLOBAL(uint32_t, 0x106690c8u));
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x102462f4u + arg1 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x102461a1u: goto L_102461a1;
    case 0x1024620fu: goto L_1024620f;
    case 0x10246243u: goto L_10246243;
    case 0x1024627au: goto L_1024627a;
    case 0x102462a7u: goto L_102462a7;
    case 0x102462d4u: goto L_102462d4;
    default: XI_TRAP(0x1024619au, "switch");
    }
    return 0;
L_102461a1: ;
    if (arg2 == 0u) goto L_102461e0;
L_102461ab: ;
    if ((int32_t)arg2 >= 0) goto L_102461b9;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (192)) > 0) goto L_102461d6;
L_102461b9: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (192)) == arg2) goto L_102461d6;
    if (ecx + 0xf4u < edx + 0x1310u)
    {
        ecx = ecx + 0xf4u;
        goto L_102461ab;
    }
    *out_edx = edx;
    return 0u;
L_102461d6: ;
    *out_edx = edx;
    return 1u;
L_102461e0: ;
L_102461e4: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (192)) <= 0) goto L_102461fa;
    if ((int32_t)arg3 < 0) goto L_102461d6;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (196)) == arg3) goto L_102461d6;
L_102461fa: ;
    if (ecx + 0xf4u < edx + 0x1310u)
    {
        ecx = ecx + 0xf4u;
        goto L_102461e4;
    }
    *out_edx = edx;
    return 0u;
L_1024620f: ;
    if ((int32_t)arg2 <= 0)
    {
        eax = 0xffffffffu;
        goto L_102462ee;
    }
L_1024621b: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (192)) == arg2) goto L_10246238;
    if (ecx + 0xf4u < edx + 0x1310u)
    {
        ecx = ecx + 0xf4u;
        goto L_1024621b;
    }
    *out_edx = edx;
    return 0xffffffffu;
L_10246238: ;
    *out_edx = edx;
return (uint32_t)(uintptr_t)((uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (112)) >> 0xcu));
L_10246243: ;
    if ((int32_t)arg2 <= 0)
    {
        eax = 0xffffffffu;
        goto L_102462ee;
    }
L_1024624f: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (192)) == arg2) goto L_1024626c;
    if (ecx + 0xf4u < edx + 0x1310u)
    {
        ecx = ecx + 0xf4u;
        goto L_1024624f;
    }
    *out_edx = edx;
    return 0xffffffffu;
L_1024626c: ;
    *out_edx = edx;
return (uint32_t)(uintptr_t)((uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (128)) >> 0xcu));
L_1024627a: ;
    if ((int32_t)arg2 <= 0)
    {
        eax = 0xffffffffu;
        goto L_102462ee;
    }
L_10246282: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (192)) == arg2) goto L_1024629f;
    if (ecx + 0xf4u < edx + 0x1310u)
    {
        ecx = ecx + 0xf4u;
        goto L_10246282;
    }
    *out_edx = edx;
    return 0xffffffffu;
L_1024629f: ;
    *out_edx = edx;
    return xi_ld32(XI_PTR(unsigned char *, ecx) + (108));
L_102462a7: ;
    if ((int32_t)arg2 <= 0)
    {
        eax = 0xffffffffu;
        goto L_102462ee;
    }
L_102462af: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (192)) == arg2) goto L_102462cc;
    if (ecx + 0xf4u < edx + 0x1310u)
    {
        ecx = ecx + 0xf4u;
        goto L_102462af;
    }
    *out_edx = edx;
    return 0xffffffffu;
L_102462cc: ;
    *out_edx = edx;
    return xi_ld32(XI_PTR(unsigned char *, ecx) + (124));
L_102462d4: ;
    eax = 0u;
    edx = edx + 0x1310u;
L_102462dc: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (60)) != 0u)
    {
        eax = eax + 1u;
    }
    if (ecx + 0xf4u < edx)
    {
        ecx = ecx + 0xf4u;
        goto L_102462dc;
    }
L_102462ee: ;
    *out_edx = edx;
    return eax;
    return eax;
}
