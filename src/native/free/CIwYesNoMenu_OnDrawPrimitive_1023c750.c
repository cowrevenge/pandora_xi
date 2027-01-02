/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023c750 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CIwYesNoMenu_OnDrawPrimitive_1023c750.h"
#include "CIwConfirm_OnDrawPrimitive_shared_step_1023bf50.h"
#include "CIwConfirm_wraps_GetWindowLocate_1011a730.h"
#include "CIwLicenceMenu_OnDrawPrimitive_shared_step_1023c000.h"
#include "CIwYesNoMenu_DrawMessageText_1023c0d0.h"
#include "IwMenu_DrawMessageText_1023c040.h"
#include "StringPageDestroyAll_10152f20.h"
#include "draw_string_101c9780.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uintptr_t CIwYesNoMenu_OnDrawPrimitive(uint32_t pnx_entry, uintptr_t self, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8dc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2268)))
#define l_8d8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2264)))
#define l_8d4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2260)))
#define l_8d0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2256)))
#define l_8cc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2252)))
#define l_8c8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2248)))
#define l_8c4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2244)))
#define l_8c0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2240)))
#define l_8bc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2236)))
#define l_8b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2232)))
#define l_8b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2228)))
#define l_8b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2224)))
#define l_8ac (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-2220)))
#define l_8a8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-2216)))
#define l_8a4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-2212)))
#define l_8a0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-2208)))
#define l_89c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-2204)))
#define l_898 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2200)))
#define l_894 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2196)))
#define l_890 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2192)))
#define l_88c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2188)))
#define l_888 (*(struct o_1022f8a0_v97 *)(uintptr_t)(xi_my + (-2184)))
#define l_880 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2176)))
#define l_87c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2172)))
#define l_878 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2168)))
#define l_874 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2164)))
#define l_870 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2160)))
#define l_86c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2156)))
#define l_868 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2152)))
#define l_864 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2148)))
#define l_860 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2144)))
#define l_85c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2140)))
#define l_858 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2136)))
#define l_854 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2132)))
#define l_850 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2128)))
#define l_84c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2124)))
#define l_848 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2120)))
#define l_844 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2116)))
#define l_840 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2112)))
#define l_83c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2108)))
#define l_838 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2104)))
#define l_834 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2100)))
#define l_830 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2096)))
#define l_82c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2092)))
#define l_828 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2088)))
#define l_824 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2084)))
#define l_820 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2080)))
#define l_81c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2076)))
#define l_818 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2072)))
#define l_814 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2068)))
#define l_810 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2064)))
#define l_80c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2060)))
#define l_808 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2056)))
#define l_804 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2052)))
#define l_800 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2048)))
#define l_7fc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2044)))
#define l_7f8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2040)))
#define l_7f4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2036)))
#define l_7f0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2032)))
#define l_7ec (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2028)))
#define l_7e8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2024)))
#define l_7e4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2020)))
#define l_7e0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2016)))
#define l_7dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2012)))
#define l_7d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2008)))
#define l_7d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2004)))
#define l_7d0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2000)))
#define l_7cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1996)))
#define l_7c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1992)))
#define l_7c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1988)))
#define l_7c0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1984)))
#define l_7bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1980)))
#define l_7b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1976)))
#define l_7b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1972)))
#define l_7b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1968)))
#define l_7ac (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1964)))
#define l_7a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1960)))
#define l_7a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1956)))
#define l_7a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1952)))
#define l_79c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1948)))
#define l_798 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1944)))
#define l_794 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1940)))
#define l_790 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1936)))
#define l_78c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1932)))
#define l_788 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1928)))
#define l_784 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1924)))
#define l_780 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1920)))
#define l_77c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1916)))
#define l_778 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1912)))
#define l_774 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1908)))
#define l_770 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1904)))
#define l_76c (*(struct o_n23080 *)(uintptr_t)(xi_my + (-1900)))
#define l_768 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1896)))
#define l_764 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1892)))
#define l_760 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1888)))
#define l_75c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1884)))
#define l_758 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1880)))
#define l_754 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1876)))
#define l_750 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1872)))
#define l_74c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1868)))
#define l_748 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1864)))
#define l_744 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1860)))
#define l_740 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1856)))
#define l_73c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1852)))
#define l_738 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1848)))
#define l_734 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1844)))
#define l_730 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1840)))
#define l_72c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1836)))
#define l_728 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1832)))
#define l_724 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1828)))
#define l_720 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1824)))
#define l_71c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1820)))
#define l_718 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1816)))
#define l_714 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1812)))
#define l_710 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1808)))
#define l_70c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1804)))
#define l_708 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1800)))
#define l_704 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1796)))
#define l_700 (*(struct o_100f04f0_0 *)(uintptr_t)(xi_my + (-1792)))
#define l_600 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-1536)))
#define l_500 (*(struct o_10004f10_18 *)(uintptr_t)(xi_my + (-1280)))
#define l_100 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_100013c0_t3 l_8dc;
    struct o_100013c0_t3 l_8d8;
    struct o_100013c0_t3 l_8d4;
    struct o_100013c0_t3 l_8d0;
    struct o_100013c0_t3 l_8cc;
    struct o_100013c0_t3 l_8c8;
    struct o_100013c0_t3 l_8c4;
    struct o_100013c0_t3 l_8c0;
    struct o_100013c0_t3 l_8bc;
    struct o_10005a40_v6732 l_8b8;
    struct o_10005a40_v6732 l_8b4;
    struct o_10005a40_v6732 l_8b0;
    struct o_10005a40_v6146 l_8ac;
    struct o_10005a40_v6146 l_8a8;
    struct o_10005a40_v6146 l_8a4;
    struct o_10005a40_v6146 l_8a0;
    struct o_10005a40_v6146 l_89c;
    struct o_100013c0_t3 l_898;
    struct o_100013c0_t3 l_894;
    struct o_100013c0_t3 l_890;
    struct o_100013c0_t3 l_88c;
    struct o_1022f8a0_v97 l_888;
    struct o_100013c0_t3 l_880;
    struct o_100013c0_t3 l_87c;
    struct o_10005a40_v6732 l_878;
    struct o_100013c0_t3 l_874;
    struct o_10005a40_v6732 l_870;
    struct o_100013c0_t3 l_86c;
    struct o_10005a40_v6732 l_868;
    struct o_100013c0_t3 l_864;
    struct o_10005a40_v6732 l_860;
    struct o_10005a40_v6732 l_85c;
    struct o_100013c0_t3 l_858;
    struct o_10005a40_v6732 l_854;
    struct o_10005a40_v6732 l_850;
    struct o_100013c0_t3 l_84c;
    struct o_10005a40_v6732 l_848;
    struct o_10005a40_v6732 l_844;
    struct o_100013c0_t3 l_840;
    struct o_10005a40_v6732 l_83c;
    struct o_10005a40_v6732 l_838;
    struct o_100013c0_t3 l_834;
    struct o_10005a40_v6732 l_830;
    struct o_10005a40_v6732 l_82c;
    struct o_100013c0_t3 l_828;
    struct o_10005a40_v6732 l_824;
    struct o_10005a40_v6732 l_820;
    struct o_100013c0_t3 l_81c;
    struct o_10005a40_v6732 l_818;
    struct o_10005a40_v6732 l_814;
    struct o_100013c0_t3 l_810;
    struct o_10005a40_v6732 l_80c;
    struct o_10005a40_v6732 l_808;
    struct o_100013c0_t3 l_804;
    struct o_10005a40_v6732 l_800;
    struct o_10005a40_v6732 l_7fc;
    struct o_100013c0_t3 l_7f8;
    struct o_10005a40_v6732 l_7f4;
    struct o_10005a40_v6732 l_7f0;
    struct o_100013c0_t3 l_7ec;
    struct o_10005a40_v6732 l_7e8;
    struct o_10005a40_v6732 l_7e4;
    struct o_100013c0_t3 l_7e0;
    struct o_10005a40_v6732 l_7dc;
    struct o_10005a40_v6732 l_7d8;
    struct o_10005a40_v6732 l_7d4;
    struct o_100013c0_t3 l_7d0;
    struct o_10005a40_v6732 l_7cc;
    struct o_10005a40_v6732 l_7c8;
    struct o_10005a40_v6732 l_7c4;
    struct o_100013c0_t3 l_7c0;
    struct o_10005a40_v6732 l_7bc;
    struct o_10005a40_v6732 l_7b8;
    struct o_10005a40_v6732 l_7b4;
    struct o_10005a40_v6732 l_7b0;
    struct o_100013c0_t3 l_7ac;
    struct o_10005a40_v6732 l_7a8;
    struct o_10005a40_v6732 l_7a4;
    struct o_10005a40_v6732 l_7a0;
    struct o_10005a40_v6732 l_79c;
    struct o_100013c0_t3 l_798;
    struct o_10005a40_v6732 l_794;
    struct o_10005a40_v6732 l_790;
    struct o_10005a40_v6732 l_78c;
    struct o_10005a40_v6732 l_788;
    struct o_100013c0_t3 l_784;
    struct o_10005a40_v6732 l_780;
    struct o_10005a40_v6732 l_77c;
    struct o_10005a40_v6732 l_778;
    struct o_10005a40_v6732 l_774;
    struct o_100013c0_t3 l_770;
    struct o_n23080 l_76c;
    struct o_10005a40_v6732 l_768;
    struct o_10005a40_v6732 l_764;
    struct o_10005a40_v6732 l_760;
    struct o_10005a40_v6732 l_75c;
    struct o_10005a40_v6732 l_758;
    struct o_10005a40_v6732 l_754;
    struct o_10005a40_v6732 l_750;
    struct o_10005a40_v6732 l_74c;
    struct o_10005a40_v6732 l_748;
    struct o_10005a40_v6732 l_744;
    struct o_10005a40_v6732 l_740;
    struct o_10005a40_v6732 l_73c;
    struct o_10005a40_v6732 l_738;
    struct o_10005a40_v6732 l_734;
    struct o_10005a40_v6732 l_730;
    struct o_10005a40_v6732 l_72c;
    struct o_10005a40_v6732 l_728;
    struct o_10005a40_v6732 l_724;
    struct o_10005a40_v6732 l_720;
    struct o_10005a40_v6732 l_71c;
    struct o_10005a40_v6732 l_718;
    struct o_10005a40_v6732 l_714;
    struct o_10005a40_v6732 l_710;
    struct o_10005a40_v6732 l_70c;
    struct o_10005a40_v6732 l_708;
    struct o_10005a40_v6732 l_704;
    struct o_100f04f0_0 l_700;
    struct x_YmMcb l_600;
    struct o_10004f10_18 l_500;
    struct x_YmMcb l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_890;
    uint32_t loc_894;
    uint32_t loc_898;
    uintptr_t loc_89c;
    uintptr_t loc_8a0;
    uintptr_t loc_8a4;
    uintptr_t loc_8a8;
    uintptr_t loc_8ac;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t100;
    uint32_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uint32_t t104;
    uintptr_t t105;
    uint32_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uint32_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uint32_t t118;
    uint32_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uint32_t t123;
    uint32_t t124;
    uintptr_t t125;
    uintptr_t t126;
    uintptr_t t127;
    uintptr_t t128;
    uint32_t t129;
    uintptr_t t13;
    uintptr_t t130;
    uintptr_t t131;
    uintptr_t t132;
    uint32_t t133;
    uintptr_t t134;
    uintptr_t t135;
    uintptr_t t136;
    uint32_t t137;
    void *t138;
    uintptr_t t139;
    uintptr_t t14;
    uintptr_t t140;
    uintptr_t t141;
    uintptr_t t142;
    uintptr_t t143;
    uintptr_t t144;
    uintptr_t t145;
    uintptr_t t146;
    uintptr_t t147;
    uintptr_t t148;
    uintptr_t t149;
    uintptr_t t15;
    uint32_t t150;
    uintptr_t t151;
    uintptr_t t152;
    uintptr_t t153;
    uintptr_t t154;
    uintptr_t t155;
    uintptr_t t156;
    uintptr_t t157;
    uintptr_t t158;
    uint32_t t159;
    uintptr_t t16;
    uintptr_t t160;
    uintptr_t t161;
    uintptr_t t162;
    uintptr_t t163;
    uintptr_t t164;
    uint32_t t165;
    uintptr_t t166;
    uintptr_t t167;
    uintptr_t t168;
    uintptr_t t169;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    struct o_1022f8a0_12 *t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8ac = l_8ac.f_0;
            loc_8a8 = l_8a8.f_0;
            loc_8a4 = l_8a4.f_0;
            in_edi = l_89c.f_0;
            in_esi = l_898.f_0;
            in_ebp = l_894.f_0;
            in_ebx = l_890.f_0;
            *out_ebp = l_894.f_0;
            *out_ebx = l_890.f_0;
            *out_edi = l_89c.f_0;
            *out_esi = l_898.f_0;
            goto E_1023cc42;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8ac = l_8ac.f_0;
            loc_8a8 = l_8a8.f_0;
            loc_8a4 = l_8a4.f_0;
            in_edi = l_89c.f_0;
            in_esi = l_898.f_0;
            in_ebp = l_894.f_0;
            in_ebx = l_890.f_0;
            *out_ebp = l_894.f_0;
            *out_ebx = l_890.f_0;
            *out_edi = l_89c.f_0;
            *out_esi = l_898.f_0;
            goto E_1023cc47;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8ac = l_8ac.f_0;
            loc_8a8 = l_8a8.f_0;
            loc_8a4 = l_8a4.f_0;
            in_edi = l_89c.f_0;
            in_esi = l_898.f_0;
            in_ebp = l_894.f_0;
            in_ebx = l_890.f_0;
            *out_ebp = l_894.f_0;
            *out_ebx = l_890.f_0;
            *out_edi = l_89c.f_0;
            *out_esi = l_898.f_0;
            goto E_1023cc4c;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8ac = l_8ac.f_0;
            loc_8a8 = l_8a8.f_0;
            loc_8a4 = l_8a4.f_0;
            in_edi = l_89c.f_0;
            in_esi = l_898.f_0;
            in_ebp = l_894.f_0;
            in_ebx = l_890.f_0;
            *out_ebp = l_894.f_0;
            *out_ebx = l_890.f_0;
            *out_edi = l_89c.f_0;
            *out_esi = l_898.f_0;
            goto E_1023cc50;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8ac = l_8ac.f_0;
            loc_8a8 = l_8a8.f_0;
            loc_8a4 = l_8a4.f_0;
            in_edi = l_89c.f_0;
            in_esi = l_898.f_0;
            in_ebp = l_894.f_0;
            in_ebx = l_890.f_0;
            *out_ebp = l_894.f_0;
            *out_ebx = l_890.f_0;
            *out_edi = l_89c.f_0;
            *out_esi = l_898.f_0;
            goto E_1023cc56;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8ac = l_8ac.f_0;
            loc_8a8 = l_8a8.f_0;
            loc_8a4 = l_8a4.f_0;
            in_edi = l_89c.f_0;
            in_esi = l_898.f_0;
            in_ebp = l_894.f_0;
            in_ebx = l_890.f_0;
            *out_ebp = l_894.f_0;
            *out_ebx = l_890.f_0;
            *out_edi = l_89c.f_0;
            *out_esi = l_898.f_0;
            goto E_1023cc66;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8ac = l_8ac.f_0;
            loc_8a8 = l_8a8.f_0;
            loc_8a4 = l_8a4.f_0;
            in_edi = l_89c.f_0;
            in_esi = l_898.f_0;
            in_ebp = l_894.f_0;
            in_ebx = l_890.f_0;
            *out_ebp = l_894.f_0;
            *out_ebx = l_890.f_0;
            *out_edi = l_89c.f_0;
            *out_esi = l_898.f_0;
            goto E_1023cc6d;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8ac = l_8ac.f_0;
            loc_8a8 = l_8a8.f_0;
            loc_8a4 = l_8a4.f_0;
            in_edi = l_89c.f_0;
            in_esi = l_898.f_0;
            in_ebp = l_894.f_0;
            in_ebx = l_890.f_0;
            *out_ebp = l_894.f_0;
            *out_ebx = l_890.f_0;
            *out_edi = l_89c.f_0;
            *out_esi = l_898.f_0;
            goto E_1023cc75;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8ac = l_8ac.f_0;
            loc_8a8 = l_8a8.f_0;
            loc_8a4 = l_8a4.f_0;
            in_edi = l_89c.f_0;
            in_esi = l_898.f_0;
            in_ebp = l_894.f_0;
            in_ebx = l_890.f_0;
            *out_ebp = l_894.f_0;
            *out_ebx = l_890.f_0;
            *out_edi = l_89c.f_0;
            *out_esi = l_898.f_0;
            goto E_1023cc7d;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8ac = l_8ac.f_0;
            loc_8a8 = l_8a8.f_0;
            loc_8a4 = l_8a4.f_0;
            in_edi = l_89c.f_0;
            in_esi = l_898.f_0;
            in_ebp = l_894.f_0;
            in_ebx = l_890.f_0;
            *out_ebp = l_894.f_0;
            *out_ebx = l_890.f_0;
            *out_edi = l_89c.f_0;
            *out_esi = l_898.f_0;
            goto E_1023cc82;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8ac = l_8ac.f_0;
            loc_8a8 = l_8a8.f_0;
            loc_8a4 = l_8a4.f_0;
            in_edi = l_89c.f_0;
            in_esi = l_898.f_0;
            in_ebp = l_894.f_0;
            in_ebx = l_890.f_0;
            *out_ebp = l_894.f_0;
            *out_ebx = l_890.f_0;
            *out_edi = l_89c.f_0;
            *out_esi = l_898.f_0;
            goto E_1023cc8f;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8ac = l_8ac.f_0;
            loc_8a8 = l_8a8.f_0;
            loc_8a4 = l_8a4.f_0;
            in_edi = l_89c.f_0;
            in_esi = l_898.f_0;
            in_ebp = l_894.f_0;
            in_ebx = l_890.f_0;
            *out_ebp = l_894.f_0;
            *out_ebx = l_890.f_0;
            *out_edi = l_89c.f_0;
            *out_esi = l_898.f_0;
            goto E_1023cc94;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8ac = l_8ac.f_0;
            loc_8a8 = l_8a8.f_0;
            loc_8a4 = l_8a4.f_0;
            in_edi = l_89c.f_0;
            in_esi = l_898.f_0;
            in_ebp = l_894.f_0;
            in_ebx = l_890.f_0;
            *out_ebp = l_894.f_0;
            *out_ebx = l_890.f_0;
            *out_edi = l_89c.f_0;
            *out_esi = l_898.f_0;
            goto E_1023ccd2;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8ac = l_8ac.f_0;
            loc_8a8 = l_8a8.f_0;
            loc_8a4 = l_8a4.f_0;
            in_edi = l_89c.f_0;
            in_esi = l_898.f_0;
            in_ebp = l_894.f_0;
            in_ebx = l_890.f_0;
            *out_ebp = l_894.f_0;
            *out_ebx = l_890.f_0;
            *out_edi = l_89c.f_0;
            *out_esi = l_898.f_0;
            goto E_1023ccdb;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_8ac = l_8ac.f_0;
            loc_8a8 = l_8a8.f_0;
            loc_8a4 = l_8a4.f_0;
            in_edi = l_89c.f_0;
            in_esi = l_898.f_0;
            in_ebp = l_894.f_0;
            in_ebx = l_890.f_0;
            self = (uint32_t)l_8a0.f_0 - 0x20u;
            *out_ebp = l_894.f_0;
            *out_ebx = l_890.f_0;
            *out_edi = l_89c.f_0;
            *out_esi = l_898.f_0;
            goto E_1023cce1;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_8ac = l_8ac.f_0;
            loc_8a8 = l_8a8.f_0;
            loc_8a4 = l_8a4.f_0;
            in_edi = l_89c.f_0;
            in_esi = l_898.f_0;
            in_ebp = l_894.f_0;
            in_ebx = l_890.f_0;
            self = (uint32_t)l_8a0.f_0 - 0x20u;
            *out_ebp = l_894.f_0;
            *out_ebx = l_890.f_0;
            *out_edi = l_89c.f_0;
            *out_esi = l_898.f_0;
            goto E_1023cce3;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8ac = l_8ac.f_0;
            loc_8a8 = l_8a8.f_0;
            loc_8a4 = l_8a4.f_0;
            in_edi = l_89c.f_0;
            in_esi = l_898.f_0;
            in_ebp = l_894.f_0;
            in_ebx = l_890.f_0;
            *out_ebp = l_894.f_0;
            *out_ebx = l_890.f_0;
            *out_edi = l_89c.f_0;
            *out_esi = l_898.f_0;
            goto E_1023cd1b;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8ac = l_8ac.f_0;
            loc_8a8 = l_8a8.f_0;
            loc_8a4 = l_8a4.f_0;
            in_edi = l_89c.f_0;
            in_esi = l_898.f_0;
            in_ebp = l_894.f_0;
            in_ebx = l_890.f_0;
            *out_ebp = l_894.f_0;
            *out_ebx = l_890.f_0;
            *out_edi = l_89c.f_0;
            *out_esi = l_898.f_0;
            goto E_1023cd27;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8ac = l_8ac.f_0;
            loc_8a8 = l_8a8.f_0;
            loc_8a4 = l_8a4.f_0;
            in_edi = l_89c.f_0;
            in_esi = l_898.f_0;
            in_ebp = l_894.f_0;
            in_ebx = l_890.f_0;
            *out_ebp = l_894.f_0;
            *out_ebx = l_890.f_0;
            *out_edi = l_89c.f_0;
            *out_esi = l_898.f_0;
            goto E_1023cd2f;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8ac = l_8ac.f_0;
            loc_8a8 = l_8a8.f_0;
            loc_8a4 = l_8a4.f_0;
            in_edi = l_89c.f_0;
            in_esi = l_898.f_0;
            in_ebp = l_894.f_0;
            in_ebx = l_890.f_0;
            *out_ebp = l_894.f_0;
            *out_ebx = l_890.f_0;
            *out_edi = l_89c.f_0;
            *out_esi = l_898.f_0;
            goto E_1023cd57;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8ac = l_8ac.f_0;
            loc_8a8 = l_8a8.f_0;
            loc_8a4 = l_8a4.f_0;
            in_edi = l_89c.f_0;
            in_esi = l_898.f_0;
            in_ebp = l_894.f_0;
            in_ebx = l_890.f_0;
            *out_ebp = l_894.f_0;
            *out_ebx = l_890.f_0;
            *out_edi = l_89c.f_0;
            *out_esi = l_898.f_0;
            goto E_1023cd5c;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8ac = l_8ac.f_0;
            goto E_1023cd82;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8ac = l_8ac.f_0;
            loc_8a8 = l_8a8.f_0;
            loc_8a4 = l_8a4.f_0;
            loc_8a0 = l_8a0.f_0;
            loc_89c = l_89c.f_0;
            loc_898 = l_898.f_0;
            loc_894 = l_894.f_0;
            loc_890 = l_890.f_0;
            goto E_1023cd9a;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8ac = l_8ac.f_0;
            loc_8a8 = l_8a8.f_0;
            loc_8a4 = l_8a4.f_0;
            in_edi = l_89c.f_0;
            in_esi = l_898.f_0;
            in_ebp = l_894.f_0;
            in_ebx = l_890.f_0;
            *out_ebp = l_894.f_0;
            *out_ebx = l_890.f_0;
            *out_edi = l_89c.f_0;
            *out_esi = l_898.f_0;
            goto E_1023cdcd;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8ac = l_8ac.f_0;
            loc_8a8 = l_8a8.f_0;
            loc_8a4 = l_8a4.f_0;
            in_edi = l_89c.f_0;
            in_esi = l_898.f_0;
            in_ebp = l_894.f_0;
            in_ebx = l_890.f_0;
            *out_ebp = l_894.f_0;
            *out_ebx = l_890.f_0;
            *out_edi = l_89c.f_0;
            *out_esi = l_898.f_0;
            goto E_1023cde1;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8ac = l_8ac.f_0;
            loc_8a8 = l_8a8.f_0;
            loc_8a4 = l_8a4.f_0;
            in_edi = l_89c.f_0;
            in_esi = l_898.f_0;
            in_ebp = l_894.f_0;
            in_ebx = l_890.f_0;
            *out_ebp = l_894.f_0;
            *out_ebx = l_890.f_0;
            *out_edi = l_89c.f_0;
            *out_esi = l_898.f_0;
            goto E_1023ce25;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8ac = l_8ac.f_0;
            loc_8a8 = l_8a8.f_0;
            loc_8a4 = l_8a4.f_0;
            in_edi = l_89c.f_0;
            in_esi = l_898.f_0;
            in_ebp = l_894.f_0;
            in_ebx = l_890.f_0;
            *out_ebp = l_894.f_0;
            *out_ebx = l_890.f_0;
            *out_edi = l_89c.f_0;
            *out_esi = l_898.f_0;
            goto E_1023ce2a;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8a4 = l_8a4.f_0;
            goto E_1023ce6c;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8ac = l_8ac.f_0;
            loc_8a8 = l_8a8.f_0;
            loc_8a4 = l_8a4.f_0;
            loc_8a0 = l_8a0.f_0;
            loc_89c = l_89c.f_0;
            loc_898 = l_898.f_0;
            loc_894 = l_894.f_0;
            loc_890 = l_890.f_0;
            goto E_1023ce78;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_8ac = l_8ac.f_0;
            goto E_1023ceaa;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_8ac = l_8ac.f_0;
            goto E_1023cee8;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_8ac = l_8ac.f_0;
            goto E_1023ceed;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_8ac = l_8ac.f_0;
            goto E_1023cef2;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_8ac = l_8ac.f_0;
            loc_8a8 = l_8a8.f_0;
            loc_8a4 = l_8a4.f_0;
            loc_8a0 = l_8a0.f_0;
            loc_89c = l_89c.f_0;
            loc_898 = l_898.f_0;
            loc_894 = l_894.f_0;
            loc_890 = l_890.f_0;
            goto E_1023cef6;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_8ac = l_8ac.f_0;
            goto E_1023cf0f;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8ac = l_8ac.f_0;
            loc_8a8 = l_8a8.f_0;
            loc_8a4 = l_8a4.f_0;
            in_edi = l_89c.f_0;
            in_esi = l_898.f_0;
            in_ebp = l_894.f_0;
            in_ebx = l_890.f_0;
            *out_ebp = l_894.f_0;
            *out_ebx = l_890.f_0;
            *out_edi = l_89c.f_0;
            *out_esi = l_898.f_0;
            goto E_1023cf28;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8ac = l_8ac.f_0;
            loc_8a8 = l_8a8.f_0;
            loc_8a4 = l_8a4.f_0;
            loc_8a0 = l_8a0.f_0;
            loc_89c = l_89c.f_0;
            loc_898 = l_898.f_0;
            loc_894 = l_894.f_0;
            loc_890 = l_890.f_0;
            goto E_1023cf2e;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8ac = l_8ac.f_0;
            loc_8a8 = l_8a8.f_0;
            loc_8a4 = l_8a4.f_0;
            loc_8a0 = l_8a0.f_0;
            loc_89c = l_89c.f_0;
            loc_898 = l_898.f_0;
            loc_894 = l_894.f_0;
            loc_890 = l_890.f_0;
            goto E_1023cf45;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8a8 = l_8a8.f_0;
            goto E_1023cf79;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8a8 = l_8a8.f_0;
            goto E_1023cf88;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8a8 = l_8a8.f_0;
            loc_8a0 = l_8a0.f_0;
            goto E_1023cf95;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_8ac = l_8ac.f_0;
            goto E_1023cfa9;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8ac = l_8ac.f_0;
            loc_8a8 = l_8a8.f_0;
            loc_8a4 = l_8a4.f_0;
            in_edi = l_89c.f_0;
            in_esi = l_898.f_0;
            in_ebp = l_894.f_0;
            in_ebx = l_890.f_0;
            *out_ebp = l_894.f_0;
            *out_ebx = l_890.f_0;
            *out_edi = l_89c.f_0;
            *out_esi = l_898.f_0;
            goto E_1023cfb4;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8ac = l_8ac.f_0;
            loc_8a8 = l_8a8.f_0;
            loc_8a4 = l_8a4.f_0;
            loc_8a0 = l_8a0.f_0;
            loc_89c = l_89c.f_0;
            loc_898 = l_898.f_0;
            loc_894 = l_894.f_0;
            loc_890 = l_890.f_0;
            goto E_1023cfc1;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8ac = l_8ac.f_0;
            loc_8a8 = l_8a8.f_0;
            loc_8a4 = l_8a4.f_0;
            loc_8a0 = l_8a0.f_0;
            loc_89c = l_89c.f_0;
            loc_898 = l_898.f_0;
            loc_894 = l_894.f_0;
            loc_890 = l_890.f_0;
            goto E_1023cfd4;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8a4 = l_8a4.f_0;
            goto E_1023d002;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8a4 = l_8a4.f_0;
            goto E_1023d011;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8a0 = l_8a0.f_0;
            goto E_1023d01e;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_8ac = l_8ac.f_0;
            loc_8a8 = l_8a8.f_0;
            loc_8a4 = l_8a4.f_0;
            loc_8a0 = l_8a0.f_0;
            loc_89c = l_89c.f_0;
            loc_898 = l_898.f_0;
            loc_894 = l_894.f_0;
            loc_890 = l_890.f_0;
            goto E_1023d031;
        default:
            break;
    }
    l_890.f_0 = in_ebx;
    l_894.f_0 = in_ebp;
    l_898.f_0 = in_esi;
    l_89c.f_0 = in_edi;
    l_8a0.f_0 = 0xa4u;
    l_8a4.f_0 = 8u;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = StringPageDestroyAll((void *)(*out_ecx), 0xa4u, (*out_edx), 8u, 0xa4u, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    l_8a8.f_0 = 0xa5u;
    l_8ac.f_0 = 8u;
    l_878.f_0 = t1;
    l_874.f_0 = 0u;
    *out_ecx = t2;
    *out_edx = t3;
    t4 = StringPageDestroyAll((void *)(*out_ecx), 0xa5u, (*out_edx), 8u, 0xa5u, &pnx_callee_eax, out_ecx, out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    l_8b0.f_0 = 0xa6u;
    l_8b4.f_0 = 8u;
    l_870.f_0 = t4;
    l_86c.f_0 = 0u;
    *out_ecx = t5;
    *out_edx = t6;
    t7 = StringPageDestroyAll((void *)(*out_ecx), 0xa6u, (*out_edx), 8u, 0xa6u, &pnx_callee_eax, out_ecx, out_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    l_8b8.f_0 = 0xa7u;
    l_8bc.f_0 = 8u;
    l_780.f_0 = t7;
    *out_ecx = t8;
    *out_edx = t9;
    t10 = StringPageDestroyAll((void *)(*out_ecx), 0xa7u, (*out_edx), 8u, 0xa7u, &pnx_callee_eax, out_ecx, out_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    l_8c0.f_0 = 0xa8u;
    l_8c4.f_0 = 8u;
    l_77c.f_0 = t10;
    *out_ecx = t11;
    *out_edx = t12;
    t13 = StringPageDestroyAll((void *)(*out_ecx), 0xa8u, (*out_edx), 8u, 0xa8u, &pnx_callee_eax, out_ecx, out_edx);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    l_8c8.f_0 = 0xa9u;
    l_8cc.f_0 = 8u;
    l_778.f_0 = t13;
    *out_ecx = t14;
    *out_edx = t15;
    t16 = StringPageDestroyAll((void *)(*out_ecx), 0xa9u, (*out_edx), 8u, 0xa9u, &pnx_callee_eax, out_ecx, out_edx);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    l_8d0.f_0 = 0xaau;
    l_8d4.f_0 = 8u;
    l_774.f_0 = t16;
    l_770.f_0 = 0u;
    *out_ecx = t17;
    *out_edx = t18;
    t19 = StringPageDestroyAll((void *)(*out_ecx), 0xaau, (*out_edx), 8u, 0xaau, &pnx_callee_eax, out_ecx, out_edx);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    l_8d8.f_0 = 0xabu;
    l_8dc.f_0 = 8u;
    l_794.f_0 = t19;
    *out_ecx = t20;
    *out_edx = t21;
    t22 = StringPageDestroyAll((void *)(*out_ecx), 0xabu, (*out_edx), 8u, 0xabu, &pnx_callee_eax, out_ecx, out_edx);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    l_790.f_0 = t22;
    l_8a0.f_0 = 0xacu;
    l_8a4.f_0 = 8u;
    *out_ecx = t23;
    *out_edx = t24;
    t25 = StringPageDestroyAll((void *)(*out_ecx), 0xacu, (*out_edx), 8u, 0xacu, &pnx_callee_eax, out_ecx, out_edx);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    l_8a8.f_0 = 0xadu;
    l_8ac.f_0 = 8u;
    l_78c.f_0 = t25;
    *out_ecx = t26;
    *out_edx = t27;
    t28 = StringPageDestroyAll((void *)(*out_ecx), 0xadu, (*out_edx), 8u, 0xadu, &pnx_callee_eax, out_ecx, out_edx);
    t29 = (*out_ecx);
    t30 = (*out_edx);
    l_8b0.f_0 = 0xaeu;
    l_8b4.f_0 = 8u;
    l_788.f_0 = t28;
    l_784.f_0 = 0u;
    l_830.f_0 = (uintptr_t)(&g_103d3c84);
    *out_ecx = t29;
    *out_edx = t30;
    t31 = StringPageDestroyAll((void *)(*out_ecx), 0xaeu, (*out_edx), 8u, 0xaeu, &pnx_callee_eax, out_ecx, out_edx);
    t32 = (*out_ecx);
    t33 = (*out_edx);
    l_8b8.f_0 = 0xb0u;
    l_8bc.f_0 = 8u;
    l_82c.f_0 = t31;
    l_828.f_0 = 0u;
    l_7f4.f_0 = (uintptr_t)(&g_103d3c84);
    *out_ecx = t32;
    *out_edx = t33;
    t34 = StringPageDestroyAll((void *)(*out_ecx), 0xb0u, (*out_edx), 8u, 0xb0u, &pnx_callee_eax, out_ecx, out_edx);
    t35 = (*out_ecx);
    t36 = (*out_edx);
    l_8c0.f_0 = 0xb1u;
    l_8c4.f_0 = 8u;
    l_7f0.f_0 = t34;
    l_7ec.f_0 = 0u;
    *out_ecx = t35;
    *out_edx = t36;
    t37 = StringPageDestroyAll((void *)(*out_ecx), 0xb1u, (*out_edx), 8u, 0xb1u, &pnx_callee_eax, out_ecx, out_edx);
    t38 = (*out_ecx);
    t39 = (*out_edx);
    l_8c8.f_0 = 0xb2u;
    l_8cc.f_0 = 8u;
    l_7dc.f_0 = t37;
    *out_ecx = t38;
    *out_edx = t39;
    t40 = StringPageDestroyAll((void *)(*out_ecx), 0xb2u, (*out_edx), 8u, 0xb2u, &pnx_callee_eax, out_ecx, out_edx);
    t41 = (*out_ecx);
    t42 = (*out_edx);
    l_8d0.f_0 = 0xb3u;
    l_8d4.f_0 = 8u;
    l_7d8.f_0 = t40;
    *out_ecx = t41;
    *out_edx = t42;
    t43 = StringPageDestroyAll((void *)(*out_ecx), 0xb3u, (*out_edx), 8u, 0xb3u, &pnx_callee_eax, out_ecx, out_edx);
    t44 = (*out_ecx);
    t45 = (*out_edx);
    l_8d8.f_0 = 0xb4u;
    l_8dc.f_0 = 8u;
    l_7d4.f_0 = t43;
    l_7d0.f_0 = 0u;
    *out_ecx = t44;
    *out_edx = t45;
    t46 = StringPageDestroyAll((void *)(*out_ecx), 0xb4u, (*out_edx), 8u, 0xb4u, &pnx_callee_eax, out_ecx, out_edx);
    t47 = (*out_ecx);
    t48 = (*out_edx);
    l_8a0.f_0 = 0xb5u;
    l_8a4.f_0 = 8u;
    l_83c.f_0 = t46;
    *out_ecx = t47;
    *out_edx = t48;
    t49 = StringPageDestroyAll((void *)(*out_ecx), 0xb5u, (*out_edx), 8u, 0xb5u, &pnx_callee_eax, out_ecx, out_edx);
    t50 = (*out_ecx);
    t51 = (*out_edx);
    l_8a8.f_0 = 0xb6u;
    l_8ac.f_0 = 8u;
    l_838.f_0 = t49;
    l_834.f_0 = 0u;
    *out_ecx = t50;
    *out_edx = t51;
    t52 = StringPageDestroyAll((void *)(*out_ecx), 0xb6u, (*out_edx), 8u, 0xb6u, &pnx_callee_eax, out_ecx, out_edx);
    t53 = (*out_ecx);
    t54 = (*out_edx);
    l_8b0.f_0 = 0xb7u;
    l_8b4.f_0 = 8u;
    l_80c.f_0 = t52;
    *out_ecx = t53;
    *out_edx = t54;
    t55 = StringPageDestroyAll((void *)(*out_ecx), 0xb7u, (*out_edx), 8u, 0xb7u, &pnx_callee_eax, out_ecx, out_edx);
    t56 = (*out_ecx);
    t57 = (*out_edx);
    l_8b8.f_0 = 0xb8u;
    l_8bc.f_0 = 8u;
    l_808.f_0 = t55;
    l_804.f_0 = 0u;
    *out_ecx = t56;
    *out_edx = t57;
    t58 = StringPageDestroyAll((void *)(*out_ecx), 0xb8u, (*out_edx), 8u, 0xb8u, &pnx_callee_eax, out_ecx, out_edx);
    t59 = (*out_ecx);
    t60 = (*out_edx);
    l_8c0.f_0 = 0xb9u;
    l_8c4.f_0 = 8u;
    l_824.f_0 = t58;
    *out_ecx = t59;
    *out_edx = t60;
    t61 = StringPageDestroyAll((void *)(*out_ecx), 0xb9u, (*out_edx), 8u, 0xb9u, &pnx_callee_eax, out_ecx, out_edx);
    t62 = (*out_ecx);
    t63 = (*out_edx);
    l_8c8.f_0 = 0xcdu;
    l_8cc.f_0 = 8u;
    l_820.f_0 = t61;
    l_81c.f_0 = 0u;
    l_7cc.f_0 = (uintptr_t)(&g_103d3c84);
    l_7c8.f_0 = (uintptr_t)(&g_103d3c84);
    l_7c4.f_0 = (uintptr_t)(&g_103d3c84);
    l_7c0.f_0 = 0u;
    l_7a8.f_0 = (uintptr_t)(&g_103d3c84);
    l_7a4.f_0 = (uintptr_t)(&g_103d3c84);
    l_7a0.f_0 = (uintptr_t)(&g_103d3c84);
    l_79c.f_0 = (uintptr_t)(&g_103d3c84);
    l_798.f_0 = 0u;
    l_7bc.f_0 = (uintptr_t)(&g_103d3c84);
    l_7b8.f_0 = (uintptr_t)(&g_103d3c84);
    l_7b4.f_0 = (uintptr_t)(&g_103d3c84);
    l_7b0.f_0 = (uintptr_t)(&g_103d3c84);
    l_7ac.f_0 = 0u;
    l_868.f_0 = (uintptr_t)(&g_103d3c84);
    l_864.f_0 = 0u;
    *out_ecx = t62;
    *out_edx = t63;
    t64 = StringPageDestroyAll((void *)(*out_ecx), 0xcdu, (*out_edx), 8u, 0xcdu, &pnx_callee_eax, out_ecx, out_edx);
    t65 = (*out_ecx);
    t66 = (*out_edx);
    l_8d0.f_0 = 0xceu;
    l_8d4.f_0 = 8u;
    l_854.f_0 = t64;
    *out_ecx = t65;
    *out_edx = t66;
    t67 = StringPageDestroyAll((void *)(*out_ecx), 0xceu, (*out_edx), 8u, 0xceu, &pnx_callee_eax, out_ecx, out_edx);
    t68 = (*out_ecx);
    t69 = (*out_edx);
    l_8d8.f_0 = 0xcfu;
    l_8dc.f_0 = 8u;
    l_850.f_0 = t67;
    l_84c.f_0 = 0u;
    *out_ecx = t68;
    *out_edx = t69;
    t70 = StringPageDestroyAll((void *)(*out_ecx), 0xcfu, (*out_edx), 8u, 0xcfu, &pnx_callee_eax, out_ecx, out_edx);
    t71 = (*out_ecx);
    t72 = (*out_edx);
    l_848.f_0 = t70;
    l_8a0.f_0 = 0xd0u;
    l_8a4.f_0 = 8u;
    *out_ecx = t71;
    *out_edx = t72;
    t73 = StringPageDestroyAll((void *)(*out_ecx), 0xd0u, (*out_edx), 8u, 0xd0u, &pnx_callee_eax, out_ecx, out_edx);
    t74 = (*out_ecx);
    t75 = (*out_edx);
    l_8a8.f_0 = 0xd1u;
    l_8ac.f_0 = 8u;
    l_844.f_0 = t73;
    l_840.f_0 = 0u;
    *out_ecx = t74;
    *out_edx = t75;
    t76 = StringPageDestroyAll((void *)(*out_ecx), 0xd1u, (*out_edx), 8u, 0xd1u, &pnx_callee_eax, out_ecx, out_edx);
    t77 = (*out_ecx);
    t78 = (*out_edx);
    l_8b0.f_0 = 0xd2u;
    l_8b4.f_0 = 8u;
    l_860.f_0 = t76;
    *out_ecx = t77;
    *out_edx = t78;
    t79 = StringPageDestroyAll((void *)(*out_ecx), 0xd2u, (*out_edx), 8u, 0xd2u, &pnx_callee_eax, out_ecx, out_edx);
    t80 = (*out_ecx);
    t81 = (*out_edx);
    l_8b8.f_0 = 0xd3u;
    l_8bc.f_0 = 8u;
    l_85c.f_0 = t79;
    l_858.f_0 = 0u;
    *out_ecx = t80;
    *out_edx = t81;
    t82 = StringPageDestroyAll((void *)(*out_ecx), 0xd3u, (*out_edx), 8u, 0xd3u, &pnx_callee_eax, out_ecx, out_edx);
    t83 = (*out_ecx);
    t84 = (*out_edx);
    l_8c0.f_0 = 0xd4u;
    l_8c4.f_0 = 8u;
    l_818.f_0 = t82;
    *out_ecx = t83;
    *out_edx = t84;
    t85 = StringPageDestroyAll((void *)(*out_ecx), 0xd4u, (*out_edx), 8u, 0xd4u, &pnx_callee_eax, out_ecx, out_edx);
    t86 = (*out_ecx);
    t87 = (*out_edx);
    l_8c8.f_0 = 0xd5u;
    l_8cc.f_0 = 8u;
    l_814.f_0 = t85;
    l_810.f_0 = 0u;
    *out_ecx = t86;
    *out_edx = t87;
    t88 = StringPageDestroyAll((void *)(*out_ecx), 0xd5u, (*out_edx), 8u, 0xd5u, &pnx_callee_eax, out_ecx, out_edx);
    t89 = (*out_ecx);
    t90 = (*out_edx);
    l_800.f_0 = t88;
    l_8d0.f_0 = 0xd6u;
    l_8d4.f_0 = 8u;
    *out_ecx = t89;
    *out_edx = t90;
    t91 = StringPageDestroyAll((void *)(*out_ecx), 0xd6u, (*out_edx), 8u, 0xd6u, &pnx_callee_eax, out_ecx, out_edx);
    t92 = (*out_ecx);
    t93 = (*out_edx);
    l_8d8.f_0 = 0xbau;
    l_8dc.f_0 = 8u;
    l_7fc.f_0 = t91;
    l_7f8.f_0 = 0u;
    l_87c.f_0 = 0u;
    l_880.f_0 = 0u;
    *out_ecx = t92;
    *out_edx = t93;
    t94 = StringPageDestroyAll((void *)(*out_ecx), 0xbau, (*out_edx), 8u, 0xbau, &pnx_callee_eax, out_ecx, out_edx);
    t95 = (*out_ecx);
    t96 = (*out_edx);
    l_7e8.f_0 = t94;
    l_8a0.f_0 = 0xbbu;
    l_8a4.f_0 = 8u;
    t97 = StringPageDestroyAll((void *)(*out_ecx), 0xbbu, (*out_edx), 8u, 0xbbu, &pnx_callee_eax, out_ecx, out_edx);
    l_7e4.f_0 = t97;
    l_76c.f_0 = (uintptr_t)(&l_878);
    l_768.f_0 = (uintptr_t)(&l_870);
    l_764.f_0 = (uintptr_t)(&l_780);
    l_760.f_0 = (uintptr_t)(&l_794);
    l_75c.f_0 = (uintptr_t)(&l_830);
    l_758.f_0 = (uintptr_t)(&l_7f4);
    l_754.f_0 = (uintptr_t)(&l_7dc);
    l_750.f_0 = (uintptr_t)(&l_83c);
    l_74c.f_0 = (uintptr_t)(&l_80c);
    l_748.f_0 = (uintptr_t)(&l_824);
    l_744.f_0 = (uintptr_t)(&l_7cc);
    l_740.f_0 = (uintptr_t)(&l_7a8);
    l_73c.f_0 = (uintptr_t)(&l_7bc);
    l_738.f_0 = (uintptr_t)(&l_868);
    l_734.f_0 = (uintptr_t)(&l_854);
    l_730.f_0 = (uintptr_t)(&l_848);
    l_72c.f_0 = (uintptr_t)(&l_860);
    l_728.f_0 = (uintptr_t)(&l_818);
    l_724.f_0 = (uintptr_t)(&l_800);
    l_720.f_0 = (uintptr_t)(&l_87c);
    l_71c.f_0 = (uintptr_t)(&l_880);
    l_718.f_0 = (uintptr_t)(&l_880);
    l_714.f_0 = (uintptr_t)(&l_880);
    l_710.f_0 = (uintptr_t)(&l_880);
    l_70c.f_0 = (uintptr_t)(&l_880);
    l_708.f_0 = (uintptr_t)(&l_880);
    l_704.f_0 = (uintptr_t)(&l_7e8);
    l_8a0.f_0 = (uintptr_t)(&l_888);
    l_7e0.f_0 = 0u;
    t98 = ((struct o_1023c750_1 *)self)->f_18;
    t99 = ((struct o_1023c750_1 *)self)->f_8;
    t100 = (uint32_t)(*(uintptr_t *)((unsigned char *)&l_76c + ((int32_t)((uint32_t)((struct o_1023c750_1 *)self)->f_18)) * XI_BY(4, 8)));
    l_888.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_888.f_0_4 + 2)) = (uint16_t)0u;
    ((struct o_100bdbe0_2 *)&l_888.f_4)->f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_888.f_4 + 2)) = (uint16_t)0u;
    (XI_AT(-2212) CIwConfirm_wraps_GetWindowLocate((struct o_1011a730_0 *)t99, (struct o_10117020_2 *)(&l_888), t98, (*out_edx), out_edx));
    t101 = 0u;
    t102 = (*out_ecx);
    l_8a0.f_0 = (uintptr_t)(&l_888);
    *out_edx = (uintptr_t)(&l_888);
    CIwConfirm_OnDrawPrimitive_shared_step((struct o_10117020_2 *)(&l_888));
    t103 = (*out_edx);
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        edx = ((uint32_t)t103 & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
        edi = t100;
        goto L_1023cc4c;
    }
    ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    edx = ((uint32_t)t103 & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
    edi = t100;
E_1023cc42:;
    if (ecx == 2u)
    {
        goto L_1023cc50;
    }
E_1023cc47:;
    if (ecx == 3u)
    {
        goto L_1023cc50;
    }
L_1023cc4c:;
E_1023cc4c:;
    if (ecx == 0)
    {
        goto L_1023cc56;
    }
L_1023cc50:;
E_1023cc50:;
    l_888.f_0_2 = (uint16_t)((uint16_t)(l_888.f_0_2 + 0x30u));
L_1023cc56:;
E_1023cc56:;
    if (((uint32_t)((int8_t)((struct o_1023c750_1 *)self)->f_a5e0)) > 3u)
    {
        eax = (uint32_t)((int8_t)((struct o_1023c750_1 *)self)->f_a5e0);
        loc_890 = in_ebx;
        loc_894 = in_ebp;
        loc_898 = in_esi;
        loc_89c = in_edi;
        goto L_1023d031;
    }
    eax = (uint32_t)((int8_t)((struct o_1023c750_1 *)self)->f_a5e0);
E_1023cc66:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_1023cc6d;
        case 1:
            goto L_1023cd1b;
        case 2:
            goto L_1023cf28;
        case 3:
            goto L_1023cfb4;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1023cc6d:;
E_1023cc6d:;
    if (((struct o_1023c750_1 *)self)->f_18 != 4u)
    {
        eax = ((struct o_1023c750_1 *)self)->f_18;
        goto L_1023cc7d;
    }
    eax = ((struct o_1023c750_1 *)self)->f_18;
E_1023cc75:;
    l_8a0.f_0 = self + 0x20u;
    l_8a4.f_0 = 0x29u;
    loc_8a4 = 0x29u;
L_1023cce1:;
E_1023cce1:;
    l_8a8.f_0 = 0xau;
    loc_8a8 = 0xau;
L_1023cce3:;
E_1023cce3:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t162 = StringPageDestroyAll(((void *)(*out_ecx)), loc_8a4, (*out_edx), loc_8a8, loc_8a4, &pnx_callee_eax, out_ecx, out_edx);
    t163 = (*out_ecx);
    t164 = (*out_edx);
    l_8a4.f_0 = t162;
    l_8a8.f_0 = (uintptr_t)(&l_500);
    *out_ebx = 0u;
    *out_eax = (uintptr_t)(&l_500);
    {
        l_8a0.f_0 = self + 0x20u;
        l_89c.f_0 = in_edi;
        l_898.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t165 = ((uint32_t)fn_10312031(-2220, 0x0u, (*out_ecx), (uintptr_t)(&l_500), t162, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_500), t162));
    }
    l_8ac.f_0 = (uintptr_t)(&l_888);
    l_8b0.f_0 = (uintptr_t)((struct o_1023c040_0 *)edi);
    ((struct o_1023c040_0 *)edi)->f_0 = (uintptr_t)(&l_500);
    *out_edx = (uintptr_t)(&l_888);
    t166 = ((XI_AT(-2228) IwMenu_DrawMessageText(((struct o_1023c040_0 *)edi), (struct o_1023c040_1 *)(&l_888), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t167 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t167;
    return t166;
L_1023cc7d:;
E_1023cc7d:;
    if (eax != 5u)
    {
        goto L_1023cc8f;
    }
E_1023cc82:;
    l_8a0.f_0 = self + 0x20u;
    l_8a4.f_0 = 0xafu;
    l_8a8.f_0 = 8u;
    loc_8a4 = 0xafu;
    loc_8a8 = 8u;
    goto L_1023cce3;
L_1023cc8f:;
E_1023cc8f:;
    if (eax != 0xau)
    {
        goto L_1023ccd2;
    }
E_1023cc94:;
    l_8a0.f_0 = self + 0x20u;
    l_8a4.f_0 = 6u;
    l_8a8.f_0 = 0x1bu;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t156 = StringPageDestroyAll(((void *)(*out_ecx)), 6u, (*out_edx), 0x1bu, 6u, &pnx_callee_eax, out_ecx, out_edx);
    t157 = (*out_ecx);
    t158 = (*out_edx);
    l_8a4.f_0 = t156;
    l_8a8.f_0 = (uintptr_t)(&l_500);
    *out_ebx = 0u;
    *out_eax = (uintptr_t)(&l_500);
    {
        l_8a0.f_0 = self + 0x20u;
        l_89c.f_0 = in_edi;
        l_898.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t159 = ((uint32_t)fn_10312031(-2220, 0x0u, (*out_ecx), (uintptr_t)(&l_500), t156, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_500), t156));
    }
    l_8ac.f_0 = (uintptr_t)(&l_888);
    l_8b0.f_0 = (uintptr_t)(&l_500);
    *out_edx = (uintptr_t)(&l_500);
    t160 = (XI_AT(-2228) CIwLicenceMenu_OnDrawPrimitive_shared_step(&l_500, (struct o_1023c000_1 *)(&l_888), (*out_eax)));
    t161 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t161;
    return t160;
L_1023ccd2:;
E_1023ccd2:;
    if (eax != 0xdu)
    {
        loc_890 = in_ebx;
        loc_894 = in_ebp;
        loc_898 = in_esi;
        loc_89c = in_edi;
        goto L_1023cef6;
    }
E_1023ccdb:;
    l_8a0.f_0 = self + 0x20u;
    l_8a4.f_0 = 0x52u;
    loc_8a4 = 0x52u;
    goto L_1023cce1;
L_1023cd1b:;
E_1023cd1b:;
    if (((struct o_1023c750_1 *)self)->f_a5d8_4 != 0)
    {
    E_1023cdcd:;
        t133 = ((struct o_1023c750_1 *)self)->f_a5d8_1;
        t134 = ((struct o_1023c750_1 *)self)->f_18;
        *((uint8_t *)((unsigned char *)&l_88c.f_0 + 3)) = (uint8_t)((uint8_t)(t133 + 0x40u));
        if (t134 != 0xbu)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(t133 + 0x40u));
            ecx = t134;
            goto L_1023ce25;
        }
        ecx = t134;
    E_1023cde1:;
        l_8a0.f_0 = self + 0x20u;
        l_8a4.f_0 = 0xc7u;
        l_8a8.f_0 = 8u;
        *out_eax = self + 0x20u;
        *out_edx = edx;
        t135 = StringPageDestroyAll(((void *)(*out_ecx)), 0xc7u, (*out_edx), 8u, 0xc7u, &pnx_callee_eax, out_ecx, out_edx);
        t136 = (*out_edx);
        l_8a4.f_0 = t135;
        l_8a8.f_0 = (uintptr_t)(&l_500);
        *out_ebx = 0u;
        *out_ecx = (uintptr_t)(&l_500);
        {
            l_8a0.f_0 = self + 0x20u;
            l_89c.f_0 = in_edi;
            l_898.f_0 = in_esi;
            pnx_callee_eax = (uint32_t)(*out_eax);
            t137 = ((uint32_t)fn_10312031(-2220, 0x0u, (*out_ecx), (uintptr_t)(&l_500), t135, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_500), t135));
        }
        t138 = ((void *)(*out_ecx));
        t139 = (uint32_t)((int8_t)(*((uint8_t *)((unsigned char *)&l_88c.f_0 + 3))));
        l_8a0.f_0 = t139;
        l_8a4.f_0 = 0xc8u;
        l_8a8.f_0 = 8u;
        *out_ecx = (uintptr_t)t138;
        *out_edx = t139;
        t140 = StringPageDestroyAll(((void *)(*out_ecx)), 0xc8u, (*out_edx), 8u, 0xc8u, &pnx_callee_eax, out_ecx, out_edx);
        t141 = (*out_ecx);
        t142 = (*out_edx);
        l_8a4.f_0 = t140;
        l_8a8.f_0 = (uintptr_t)(&l_600);
        eax = (uintptr_t)(&l_600);
        ecx = t141;
        edx = t142;
        loc_8a4 = t140;
    L_1023ce6c:;
    E_1023ce6c:;
        *out_ebx = 0u;
        *out_eax = eax;
        *out_ecx = ecx;
        {
            l_8a0.f_0 = l_8a0.f_0;
            l_89c.f_0 = l_89c.f_0;
            l_898.f_0 = l_898.f_0;
            pnx_callee_eax = (*out_eax);
            t150 = ((uint32_t)fn_10312031(-2220, 0x0u, (*out_ecx), (uintptr_t)(&l_600), loc_8a4, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_600), loc_8a4));
        }
        t151 = (*out_ecx);
        eax = (t150 & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&l_88c.f_0 + 3)));
        ecx = t151;
        loc_890 = l_890.f_0;
        loc_894 = l_894.f_0;
        loc_898 = l_898.f_0;
        loc_89c = l_89c.f_0;
    L_1023ce78:;
    E_1023ce78:;
        l_8a0.f_0 = self + 0xa600u;
        l_8a4.f_0 = self + 0xa5e8u;
        l_8a8.f_0 = (uint32_t)((uint32_t)((int8_t)eax));
        l_8ac.f_0 = 0xcbu;
        l_8b0.f_0 = 8u;
        *out_eax = (uint32_t)((int8_t)eax);
        *out_edx = self + 0xa600u;
        t152 = StringPageDestroyAll(((void *)(*out_ecx)), 0xcbu, (*out_edx), 8u, 0xcbu, &pnx_callee_eax, out_ecx, out_edx);
        t153 = (*out_edx);
        l_8ac.f_0 = t152;
        l_8b0.f_0 = (uintptr_t)(&l_100);
        *out_ebx = 0u;
        {
            l_8a8.f_0 = l_8a8.f_0;
            l_8a4.f_0 = self + 0xa5e8u;
            l_8a0.f_0 = self + 0xa600u;
            pnx_callee_eax = (uint32_t)(*out_eax);
            ((uint32_t)fn_10312031(-2228, 0x0u, (*out_ecx), (uintptr_t)(&l_100), t152, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), t152));
        }
    }
    else
    {
    E_1023cd27:;
        if (((struct o_1023c750_1 *)self)->f_18 != 0xbu)
        {
            eax = ((struct o_1023c750_1 *)self)->f_18;
            goto L_1023cd57;
        }
        eax = ((struct o_1023c750_1 *)self)->f_18;
    E_1023cd2f:;
        l_8a0.f_0 = self + 0x20u;
        l_8a4.f_0 = 0xc7u;
        l_8a8.f_0 = 8u;
        *out_eax = eax;
        *out_ecx = self + 0x20u;
        t116 = StringPageDestroyAll((void *)(*out_ecx), 0xc7u, (*out_edx), 8u, 0xc7u, &pnx_callee_eax, out_ecx, out_edx);
        t117 = (*out_ecx);
        l_8a4.f_0 = t116;
        l_8a8.f_0 = (uintptr_t)(&l_500);
        *out_ebx = 0u;
        *out_ecx = t117;
        *out_edx = (uintptr_t)(&l_500);
        {
            l_8a0.f_0 = self + 0x20u;
            l_89c.f_0 = in_edi;
            l_898.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            t118 = ((uint32_t)fn_10312031(-2220, 0x0u, (*out_ecx), (uintptr_t)(&l_500), t116, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_500), t116));
        }
        t119 = (uint32_t)(*out_ecx);
        t120 = (*out_edx);
        l_8ac.f_0 = 0xecu;
        eax = t118;
        ecx = t119;
        edx = t120;
        loc_8ac = 0xecu;
    L_1023cd82:;
    E_1023cd82:;
        l_8b0.f_0 = 8u;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t126 = StringPageDestroyAll(((void *)(*out_ecx)), loc_8ac, (*out_edx), 8u, loc_8ac, &pnx_callee_eax, out_ecx, out_edx);
        t127 = (*out_ecx);
        t128 = (*out_edx);
        l_8b4.f_0 = t126;
        l_8b8.f_0 = (uintptr_t)(&l_600);
        *out_ebx = 0u;
        *out_eax = (uintptr_t)(&l_600);
        *out_edx = t128;
        {
            l_8b0.f_0 = 8u;
            l_8ac.f_0 = l_8ac.f_0;
            l_8a8.f_0 = (uintptr_t)(&l_500);
            pnx_callee_eax = (*out_eax);
            t129 = ((uint32_t)fn_10312031(-2236, 0x0u, (*out_ecx), (uintptr_t)(&l_600), t126, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_600), t126));
        }
        t130 = (*out_edx);
        eax = t129;
        edx = t130;
        loc_890 = l_890.f_0;
        loc_894 = l_894.f_0;
        loc_898 = l_898.f_0;
        loc_89c = l_89c.f_0;
    L_1023cd9a:;
    E_1023cd9a:;
        l_8a0.f_0 = self + 0xa600u;
        l_8a4.f_0 = self + 0xa5e8u;
        l_8a8.f_0 = 0xeeu;
        l_8ac.f_0 = 8u;
        *out_eax = eax;
        *out_ecx = self + 0xa600u;
        t131 = StringPageDestroyAll((void *)(*out_ecx), 0xeeu, (*out_edx), 8u, 0xeeu, &pnx_callee_eax, out_ecx, out_edx);
        t132 = (*out_ecx);
        l_8a8.f_0 = t131;
        l_8ac.f_0 = (uintptr_t)(&l_100);
        *out_ebx = 0u;
        {
            l_8a4.f_0 = self + 0xa5e8u;
            l_8a0.f_0 = self + 0xa600u;
            l_89c.f_0 = l_89c.f_0;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-2224, 0x0u, (*out_ecx), (uintptr_t)(&l_100), t131, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), t131));
        }
    }
E_1023ceaa:;
    l_700.f_0_1 = (uint8_t)0u;
    ((struct o_10032c20_1 *)edi)->f_0 = (uintptr_t)(&l_500);
    ((struct o_10032c20_1 *)edi)->f_4 = (uintptr_t)(&l_600);
    ((struct o_10032c20_1 *)edi)->f_8 = (uintptr_t)(&l_700);
    ((struct o_10032c20_1 *)edi)->f_c = (uintptr_t)(&l_100);
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        ecx = g_10456a28;
        edx = ((uint32_t)((uintptr_t)(&l_100) & 0xffffff00u)) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
        goto L_1023cef2;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    ecx = g_10456a28;
    edx = ((uint32_t)((uintptr_t)(&l_100) & 0xffffff00u)) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
E_1023cee8:;
    if (eax == 2u)
    {
        goto L_1023cf0f;
    }
E_1023ceed:;
    if (eax == 3u)
    {
        goto L_1023cf0f;
    }
L_1023cef2:;
E_1023cef2:;
    if (eax != 0)
    {
        goto L_1023cf0f;
    }
    loc_890 = l_890.f_0;
    loc_894 = l_894.f_0;
    loc_898 = l_898.f_0;
    loc_89c = l_89c.f_0;
L_1023cef6:;
E_1023cef6:;
    l_8a0.f_0 = (uintptr_t)(&l_888);
    l_8a4.f_0 = edi;
    *out_eax = (uintptr_t)(&l_888);
    *out_edx = edx;
    t168 = ((XI_AT(-2216) IwMenu_DrawMessageText((struct o_1023c040_0 *)edi, (struct o_1023c040_1 *)(&l_888), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t169 = (*out_edx);
    *out_ebx = l_890.f_0;
    *out_esi = l_898.f_0;
    *out_edi = l_89c.f_0;
    *out_ebp = l_894.f_0;
    *out_edx = t169;
    return t168;
L_1023cd57:;
E_1023cd57:;
    if (eax != 0xcu)
    {
        loc_890 = in_ebx;
        loc_894 = in_ebp;
        loc_898 = in_esi;
        loc_89c = in_edi;
        goto L_1023cd9a;
    }
E_1023cd5c:;
    l_8a0.f_0 = self + 0x20u;
    l_8a4.f_0 = 0xc9u;
    l_8a8.f_0 = 8u;
    *out_eax = eax;
    *out_ecx = self + 0x20u;
    t121 = StringPageDestroyAll((void *)(*out_ecx), 0xc9u, (*out_edx), 8u, 0xc9u, &pnx_callee_eax, out_ecx, out_edx);
    t122 = (*out_ecx);
    l_8a4.f_0 = t121;
    l_8a8.f_0 = (uintptr_t)(&l_500);
    *out_ebx = 0u;
    *out_ecx = t122;
    *out_edx = (uintptr_t)(&l_500);
    {
        l_8a0.f_0 = self + 0x20u;
        l_89c.f_0 = in_edi;
        l_898.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t123 = ((uint32_t)fn_10312031(-2220, 0x0u, (*out_ecx), (uintptr_t)(&l_500), t121, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_500), t121));
    }
    t124 = (uint32_t)(*out_ecx);
    t125 = (*out_edx);
    l_8ac.f_0 = 0xedu;
    eax = t123;
    ecx = t124;
    edx = t125;
    loc_8ac = 0xedu;
    goto L_1023cd82;
L_1023ce25:;
E_1023ce25:;
    if (ecx != 0xcu)
    {
        loc_890 = in_ebx;
        loc_894 = in_ebp;
        loc_898 = in_esi;
        loc_89c = in_edi;
        goto L_1023ce78;
    }
E_1023ce2a:;
    l_8a0.f_0 = self + 0x20u;
    l_8a4.f_0 = 0xc9u;
    l_8a8.f_0 = 8u;
    *out_eax = eax;
    *out_ecx = self + 0x20u;
    t143 = StringPageDestroyAll((void *)(*out_ecx), 0xc9u, (*out_edx), 8u, 0xc9u, &pnx_callee_eax, out_ecx, out_edx);
    t144 = (*out_ecx);
    l_8a4.f_0 = t143;
    l_8a8.f_0 = (uintptr_t)(&l_500);
    *out_ebx = 0u;
    *out_ecx = t144;
    *out_edx = (uintptr_t)(&l_500);
    {
        l_8a0.f_0 = self + 0x20u;
        l_89c.f_0 = in_edi;
        l_898.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-2220, 0x0u, (*out_ecx), (uintptr_t)(&l_500), t143, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_500), t143));
    }
    t145 = (uintptr_t)((void *)(*out_ecx));
    t146 = (*out_edx);
    t147 = (uint32_t)((int8_t)(*((uint8_t *)((unsigned char *)&l_88c.f_0 + 3))));
    l_8a0.f_0 = t147;
    l_8a4.f_0 = 0xcau;
    l_8a8.f_0 = 8u;
    *out_eax = t147;
    *out_edx = t146;
    t148 = StringPageDestroyAll(((void *)(*out_ecx)), 0xcau, (*out_edx), 8u, 0xcau, &pnx_callee_eax, out_ecx, out_edx);
    t149 = (*out_edx);
    l_8a4.f_0 = t148;
    l_8a8.f_0 = (uintptr_t)(&l_600);
    eax = t148;
    ecx = (uintptr_t)(&l_600);
    edx = t149;
    loc_8a4 = t148;
    goto L_1023ce6c;
L_1023cf0f:;
E_1023cf0f:;
    l_8a0.f_0 = (uintptr_t)(&l_888);
    l_8a4.f_0 = edi;
    *out_eax = eax;
    *out_edx = edx;
    t154 = ((XI_AT(-2216) CIwYesNoMenu_DrawMessageText((struct o_1023c0d0_0 *)edi, (struct o_1023c000_1 *)(&l_888), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    t155 = (*out_edx);
    *out_ebx = l_890.f_0;
    *out_esi = l_898.f_0;
    *out_edi = l_89c.f_0;
    *out_ebp = l_894.f_0;
    *out_edx = t155;
    return t154;
L_1023cf28:;
E_1023cf28:;
    ebx = 0u;
    edi = ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_888.f_0_4 + 2))))) + 1u;
    loc_890 = in_ebx;
    loc_894 = in_ebp;
    loc_898 = in_esi;
    loc_89c = in_edi;
L_1023cf2e:;
E_1023cf2e:;
    if (((uint32_t)ebx + ((struct o_1023c750_1 *)self)->f_a5d4) == ((struct o_1023c750_1 *)self)->f_a5dc)
    {
        eax = (uint32_t)ebx + ((struct o_1023c750_1 *)self)->f_a5d4;
        edx = ((struct o_1023c750_1 *)self)->f_a5d4;
        goto L_1023d031;
    }
    eax = (uint32_t)ebx + ((struct o_1023c750_1 *)self)->f_a5d4;
E_1023cf45:;
    t110 = (uintptr_t)(&((struct o_1023c750_1 *)self)->a_34[(int32_t)((uint32_t)eax)].p_4);
    l_8a0.f_0 = t110;
    t111 = ((struct o_1023c750_1 *)self)->a_34[(int32_t)((uint32_t)eax)].f_0;
    l_8a4.f_0 = t111;
    l_8a8.f_0 = (uintptr_t)(&g_10388384);
    l_8ac.f_0 = (uintptr_t)(&l_700);
    *out_ebx = ebx;
    *out_ecx = (uintptr_t)(&l_700);
    *out_edx = t110;
    {
        l_8a4.f_0 = t111;
        l_8a0.f_0 = t110;
        l_89c.f_0 = loc_89c;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-2224, 0x0u, (*out_ecx), (uintptr_t)(&l_700), (uintptr_t)(&g_10388384), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_700), (uintptr_t)(&g_10388384)));
    }
    t112 = (uint32_t)(*out_ecx);
    t113 = (*out_edx);
    if (ebx != ((struct o_1023c750_1 *)self)->f_a5d8_4)
    {
        ecx = t112;
        edx = t113;
    E_1023cf88:;
        l_8a0.f_0 = 0x80808080u;
        l_8a4.f_0 = (uintptr_t)(&l_700);
        eax = (uintptr_t)(&l_700);
        loc_8a0 = 0x80808080u;
    }
    else
    {
        eax = ((struct o_1023c750_1 *)self)->f_a5d8_4;
        ecx = t112;
    E_1023cf79:;
        l_8a0.f_0 = 0x807f7f00u;
        l_8a4.f_0 = (uintptr_t)(&l_700);
        edx = (uintptr_t)(&l_700);
        loc_8a0 = 0x807f7f00u;
    }
E_1023cf95:;
    l_8a8.f_0 = edi;
    l_8ac.f_0 = 0x50u;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_89c.f_0 = l_89c.f_0;
        l_898.f_0 = l_898.f_0;
        l_894.f_0 = l_894.f_0;
        l_890.f_0 = l_890.f_0;
        l_88c.f_0 = l_88c.f_0;
        pnx_callee_eax = (*out_eax);
        t114 = ((XI_AT(-2224) draw_string(0x50u, edi, (uintptr_t)(&l_700), loc_8a0, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t115 = (*out_edx);
    if (((int32_t)((uint32_t)ebx + 1u)) < 9)
    {
        ebx = (uint32_t)ebx + 1u;
        edi = edi + 0xcu;
        loc_890 = l_890.f_0;
        loc_894 = l_894.f_0;
        loc_898 = l_898.f_0;
        loc_89c = l_89c.f_0;
        goto L_1023cf2e;
    }
    eax = t114;
    edx = t115;
E_1023cfa9:;
    *out_ebx = l_890.f_0;
    *out_esi = l_898.f_0;
    *out_edi = l_89c.f_0;
    *out_ebp = l_894.f_0;
    *out_edx = edx;
    return eax;
L_1023cfb4:;
E_1023cfb4:;
    ebx = 0u;
    ebp = (uint32_t)((int16_t)l_888.f_0_2);
    edi = ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_888.f_0_4 + 2))))) + 4u;
    loc_890 = in_ebx;
    loc_894 = in_ebp;
    loc_898 = in_esi;
    loc_89c = in_edi;
L_1023cfc1:;
E_1023cfc1:;
    if (((uint32_t)ebx + ((struct o_1023c750_1 *)self)->f_a5d4) == ((struct o_1023c750_1 *)self)->f_a5dc)
    {
        eax = (uint32_t)ebx + ((struct o_1023c750_1 *)self)->f_a5d4;
        goto L_1023d031;
    }
    eax = (uint32_t)ebx + ((struct o_1023c750_1 *)self)->f_a5d4;
E_1023cfd4:;
    t105 = (uintptr_t)(&((struct o_1023c750_1 *)self)->a_34[(int32_t)((uint32_t)eax)].p_4);
    l_8a0.f_0 = t105;
    l_8a4.f_0 = (uintptr_t)(&g_1034f7e0);
    l_8a8.f_0 = (uintptr_t)(&l_700);
    *out_ebx = ebx;
    *out_ecx = (uintptr_t)(&l_700);
    *out_edx = ((uint32_t)eax * 0x36u) - (uint32_t)eax;
    {
        l_8a0.f_0 = t105;
        l_89c.f_0 = loc_89c;
        l_898.f_0 = loc_898;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-2220, 0x0u, (*out_ecx), (uintptr_t)(&l_700), (uintptr_t)(&g_1034f7e0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_700), (uintptr_t)(&g_1034f7e0)));
    }
    t106 = (uint32_t)(*out_ecx);
    t107 = (*out_edx);
    if (ebx != ((struct o_1023c750_1 *)self)->f_a5d8_4)
    {
        ecx = t106;
        edx = t107;
    E_1023d011:;
        l_8a0.f_0 = 0x80808080u;
        l_8a4.f_0 = (uintptr_t)(&l_700);
        eax = (uintptr_t)(&l_700);
        loc_8a0 = 0x80808080u;
    }
    else
    {
        eax = ((struct o_1023c750_1 *)self)->f_a5d8_4;
        ecx = t106;
    E_1023d002:;
        l_8a0.f_0 = 0x807f7f00u;
        l_8a4.f_0 = (uintptr_t)(&l_700);
        edx = (uintptr_t)(&l_700);
        loc_8a0 = 0x807f7f00u;
    }
E_1023d01e:;
    l_8a8.f_0 = edi;
    l_8ac.f_0 = ebp;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_89c.f_0 = l_89c.f_0;
        l_898.f_0 = l_898.f_0;
        l_894.f_0 = l_894.f_0;
        l_890.f_0 = l_890.f_0;
        l_88c.f_0 = l_88c.f_0;
        pnx_callee_eax = (*out_eax);
        t108 = ((XI_AT(-2224) draw_string(ebp, edi, (uintptr_t)(&l_700), loc_8a0, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t109 = (*out_edx);
    if (((int32_t)((uint32_t)ebx + 1u)) < 9)
    {
        edx = t109;
        ebx = (uint32_t)ebx + 1u;
        edi = edi + 0xcu;
        loc_890 = l_890.f_0;
        loc_894 = l_894.f_0;
        loc_898 = l_898.f_0;
        loc_89c = l_89c.f_0;
        goto L_1023cfc1;
    }
    eax = t108;
    edx = t109;
    loc_890 = l_890.f_0;
    loc_894 = l_894.f_0;
    loc_898 = l_898.f_0;
    loc_89c = l_89c.f_0;
L_1023d031:;
E_1023d031:;
    *out_ebx = loc_890;
    *out_esi = loc_898;
    *out_edi = loc_89c;
    *out_ebp = loc_894;
    *out_edx = edx;
    return eax;
}

#undef fn_10312031
#undef l_100
#undef l_500
#undef l_600
#undef l_700
#undef l_704
#undef l_708
#undef l_70c
#undef l_710
#undef l_714
#undef l_718
#undef l_71c
#undef l_720
#undef l_724
#undef l_728
#undef l_72c
#undef l_730
#undef l_734
#undef l_738
#undef l_73c
#undef l_740
#undef l_744
#undef l_748
#undef l_74c
#undef l_750
#undef l_754
#undef l_758
#undef l_75c
#undef l_760
#undef l_764
#undef l_768
#undef l_76c
#undef l_770
#undef l_774
#undef l_778
#undef l_77c
#undef l_780
#undef l_784
#undef l_788
#undef l_78c
#undef l_790
#undef l_794
#undef l_798
#undef l_79c
#undef l_7a0
#undef l_7a4
#undef l_7a8
#undef l_7ac
#undef l_7b0
#undef l_7b4
#undef l_7b8
#undef l_7bc
#undef l_7c0
#undef l_7c4
#undef l_7c8
#undef l_7cc
#undef l_7d0
#undef l_7d4
#undef l_7d8
#undef l_7dc
#undef l_7e0
#undef l_7e4
#undef l_7e8
#undef l_7ec
#undef l_7f0
#undef l_7f4
#undef l_7f8
#undef l_7fc
#undef l_800
#undef l_804
#undef l_808
#undef l_80c
#undef l_810
#undef l_814
#undef l_818
#undef l_81c
#undef l_820
#undef l_824
#undef l_828
#undef l_82c
#undef l_830
#undef l_834
#undef l_838
#undef l_83c
#undef l_840
#undef l_844
#undef l_848
#undef l_84c
#undef l_850
#undef l_854
#undef l_858
#undef l_85c
#undef l_860
#undef l_864
#undef l_868
#undef l_86c
#undef l_870
#undef l_874
#undef l_878
#undef l_87c
#undef l_880
#undef l_888
#undef l_88c
#undef l_890
#undef l_894
#undef l_898
#undef l_89c
#undef l_8a0
#undef l_8a4
#undef l_8a8
#undef l_8ac
#undef l_8b0
#undef l_8b4
#undef l_8b8
#undef l_8bc
#undef l_8c0
#undef l_8c4
#undef l_8c8
#undef l_8cc
#undef l_8d0
#undef l_8d4
#undef l_8d8
#undef l_8dc

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwYesNoMenu_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) CIwYesNoMenu_OnDrawPrimitive(((a0) == 0x1023cc42u ? 1u : (a0) == 0x1023cc47u ? 2u : (a0) == 0x1023cc4cu ? 3u : (a0) == 0x1023cc50u ? 4u : (a0) == 0x1023cc56u ? 5u : (a0) == 0x1023cc66u ? 6u : (a0) == 0x1023cc6du ? 7u : (a0) == 0x1023cc75u ? 8u : (a0) == 0x1023cc7du ? 9u : (a0) == 0x1023cc82u ? 10u : (a0) == 0x1023cc8fu ? 11u : (a0) == 0x1023cc94u ? 12u : (a0) == 0x1023ccd2u ? 13u : (a0) == 0x1023ccdbu ? 14u : (a0) == 0x1023cce1u ? 15u : (a0) == 0x1023cce3u ? 16u : (a0) == 0x1023cd1bu ? 17u : (a0) == 0x1023cd27u ? 18u : (a0) == 0x1023cd2fu ? 19u : (a0) == 0x1023cd57u ? 20u : (a0) == 0x1023cd5cu ? 21u : (a0) == 0x1023cd82u ? 22u : (a0) == 0x1023cd9au ? 23u : (a0) == 0x1023cdcdu ? 24u : (a0) == 0x1023cde1u ? 25u : (a0) == 0x1023ce25u ? 26u : (a0) == 0x1023ce2au ? 27u : (a0) == 0x1023ce6cu ? 28u : (a0) == 0x1023ce78u ? 29u : (a0) == 0x1023ceaau ? 30u : (a0) == 0x1023cee8u ? 31u : (a0) == 0x1023ceedu ? 32u : (a0) == 0x1023cef2u ? 33u : (a0) == 0x1023cef6u ? 34u : (a0) == 0x1023cf0fu ? 35u : (a0) == 0x1023cf28u ? 36u : (a0) == 0x1023cf2eu ? 37u : (a0) == 0x1023cf45u ? 38u : (a0) == 0x1023cf79u ? 39u : (a0) == 0x1023cf88u ? 40u : (a0) == 0x1023cf95u ? 41u : (a0) == 0x1023cfa9u ? 42u : (a0) == 0x1023cfb4u ? 43u : (a0) == 0x1023cfc1u ? 44u : (a0) == 0x1023cfd4u ? 45u : (a0) == 0x1023d002u ? 46u : (a0) == 0x1023d011u ? 47u : (a0) == 0x1023d01eu ? 48u : (a0) == 0x1023d031u ? 49u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
